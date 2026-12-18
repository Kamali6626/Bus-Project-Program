#include <iostream>
#include "Coordinator.h"
#include "Prepaid.h"
#include "TermPass.h"
using namespace std;

void runTest(const String& name,bool actual,bool expected) {
    cout << "[ " << (actual==expected ? "Pass" : "Fail") << " ] "
         << name << " -> got " << boolalpha << actual
         << ", expected " << expected << "\n";
}
void runAllTests() {
    Coordinator object;
    Shuttle fullbus("SH-201",2);
    Shuttle openbus("SH-202",20);
    Shuttle zerobus("SH-203",0);

    object.add_Shuttle(fullbus);
    object.add_Shuttle(openbus);
    object.add_Shuttle(zerobus);
    runTest("Three shuttles registered",object.get_count()==3,true);
    runTest("Duplicate bus registration prevented",
            object.add_Shuttle(fullbus),false);

    PrePaid wallet("P-01","Ali",true,100,25);
    runTest("Wallet pass can board",wallet.canBoard(),true);
    runTest("Successful boarding",object.requestBoarding("SH-202",wallet),true);
    runTest("Wallet balance deducted",wallet.getBalance()==75,true);
    runTest("Passenger count increased",
            object.findShuttle("SH-202")->getPassengersCount()==1,true);

    PrePaid lowBalance("P-02","Ahmed",true,10,25);
    runTest("Insufficient balance denied",
            object.requestBoarding("SH-202",lowBalance),false);
    runTest("Denied request does not deduct balance",
            lowBalance.getBalance()==10,true);

    PrePaid zeroCapacityPass("P-03","Sara",true,50,10);
    runTest("Zero-capacity shuttle denies boarding",
            object.requestBoarding("SH-203",zeroCapacityPass),false);
    runTest("Zero-capacity denial keeps balance",
            zeroCapacityPass.getBalance()==50,true);

    TermPass term("T-01","Hina",true,"2099-12-31");
    runTest("Valid term pass can board",term.canBoard(),true);
    double before=term.getActive()?1.0:0.0;
    runTest("Term pass boarding succeeds",
            object.requestBoarding("SH-202",term),true);
    runTest("Term pass remains active",term.getActive(),before==1.0);
}
int main() {
    runAllTests();
    return 0;
}
