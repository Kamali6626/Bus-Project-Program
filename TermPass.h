#ifndef TERMPASS_H
#define TERMPASS_H
#include "RidePass.h"

class TermPass : public RidePass {
    String expiryDate; // Required format: YYYY-MM-DD
    bool notExpired() const;
public:
    TermPass();
    TermPass(String id,String student,bool active,String expiry);
    void setExpiryDate(String date);
    String getExpiryDate() const;
    bool canBoard() const override;
    void recordRide() override;
};
#endif
