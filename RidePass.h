#ifndef RIDEPASS_H
#define RIDEPASS_H
#include "String.h"

class RidePass {
    String passID;
    String studentName;
    bool active;
public:
    RidePass();
    RidePass(String id, String student, bool isActive=true);
    virtual ~RidePass() {}
    void setPassID(String id);
    String getPassID() const;
    void setStudentName(String name);
    String getStudentName() const;
    void setActive(bool value);
    bool getActive() const;
    void activate();
    void deactivate();
    virtual bool canBoard() const=0;
    virtual void recordRide()=0;
};
#endif
