#ifndef PREPAID_H
#define PREPAID_H
#include "RidePass.h"

class PrePaid : public RidePass {
    double balance;
    double rideCost;
public:
    PrePaid();
    PrePaid(String id,String student,bool active,double balance,double cost);
    void setBalance(double);
    double getBalance() const;
    void setRideCost(double);
    double getRideCost() const;
    void addMoney(double amount);
    bool canBoard() const override;
    void recordRide() override;
};
#endif
