#include "RidePass.h"
RidePass::RidePass(): passID(""), studentName(""), active(false) {}
RidePass::RidePass(String id,String student,bool a): passID(id),studentName(student),active(a) {}
void RidePass::setPassID(String id){ 
    passID=id; 
}
String RidePass::getPassID() const { 
    return passID;
 }
void RidePass::setStudentName(String n){ 
    studentName=n; 
}
String RidePass::getStudentName() const {
     return studentName; 
    }
void RidePass::setActive(bool a){ 
    active=a;
 }
bool RidePass::getActive() const {
     return active; 
    }
void RidePass::activate(){
     active=true; 
    }
void RidePass::deactivate(){
     active=false; 
    }
