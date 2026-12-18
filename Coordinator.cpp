#include "Coordinator.h"
Coordinator::Coordinator() {}
int Coordinator::get_count() const { 
    return shuttles.getsize(); 
}
bool Coordinator::add_Shuttle(const Shuttle& s) {
    for(int i=0;i<shuttles.getsize();++i)
        if(shuttles[i].getShuttleID()==s.getShuttleID()) return false;
    shuttles.push_back(s); return true;
}
Shuttle* Coordinator::findShuttle(String id) {
    for(int i=0;i<shuttles.getsize();++i)
        if(shuttles[i].getShuttleID()==id) return &shuttles[i];
    return nullptr;
}
bool Coordinator::requestBoarding(String id,RidePass& pass) {
    Shuttle* shuttle=findShuttle(id);
    if(shuttle==nullptr || !shuttle->seat_available() || !pass.canBoard()) return false;
    if(!shuttle->addPassengers()) return false;
    pass.recordRide();
    return true;
}
