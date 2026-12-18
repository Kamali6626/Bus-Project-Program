#include "Prepaid.h"
PrePaid::PrePaid(): RidePass(),balance(0),rideCost(0) {}
PrePaid::PrePaid(String id,String student,bool active,double b,double c)
    : RidePass(id,student,active),balance(b>=0?b:0),rideCost(c>=0?c:0) {}
void PrePaid::setBalance(double b){ 
    if(b>=0) balance=b;
 }
double PrePaid::getBalance() const {
     return balance;
     }
void PrePaid::setRideCost(double c){ 
    if(c>=0) rideCost=c; 
}
double PrePaid::getRideCost() const { 
    return rideCost; 
}
void PrePaid::addMoney(double a){
     if(a>0) balance+=a; 
    }
bool PrePaid::canBoard() const { 
    return getActive() && balance>=rideCost;
 }
void PrePaid::recordRide(){ 
    if(canBoard()) balance-=rideCost;
 }
