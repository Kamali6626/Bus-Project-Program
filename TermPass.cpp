#include "TermPass.h"
#include <ctime>
#include <cstdio>

TermPass::TermPass(): RidePass(),expiryDate("0000-00-00") {}
TermPass::TermPass(String id,String student,bool active,String expiry)
    : RidePass(id,student,active),expiryDate(expiry) {}
void TermPass::setExpiryDate(String d){ expiryDate=d; }
String TermPass::getExpiryDate() const { return expiryDate; }
bool TermPass::notExpired() const {
    std::time_t now=std::time(nullptr);
    std::tm* local=std::localtime(&now);
    char today[11];
    std::snprintf(today,sizeof(today),"%04d-%02d-%02d",
        local->tm_year+1900,local->tm_mon+1,local->tm_mday);
    return !(expiryDate < String(today));
}
bool TermPass::canBoard() const { return getActive() && notExpired(); }
void TermPass::recordRide() { /* Term pass remains valid; no ride deduction. */ }
