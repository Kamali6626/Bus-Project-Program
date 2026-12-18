#ifndef COORDINATOR_H
#define COORDINATOR_H
#include "Darray.h"
#include "Shuttle.h"
#include "RidePass.h"

class Coordinator {
    Darray<Shuttle> shuttles;
public:
    Coordinator();
    bool add_Shuttle(const Shuttle& shuttle);
    int get_count() const;
    Shuttle* findShuttle(String id);
    bool requestBoarding(String shuttleID,RidePass& pass);
};
#endif
