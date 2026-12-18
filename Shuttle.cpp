#include "Shuttle.h"
Shuttle::Shuttle(): shuttleID(""),seatCapacity(0),passengers_count(0) {}
Shuttle::Shuttle(String id,int cap): shuttleID(id),seatCapacity(cap>0?cap:0),passengers_count(0) {}
Shuttle::Shuttle(String id,int cap,int passengers): shuttleID(id),seatCapacity(cap>0?cap:0),passengers_count(0) {
    setPassengersCount(passengers);
}
void Shuttle::setShuttleID(String id){ shuttleID=id; }
String Shuttle::getShuttleID() const { return shuttleID; }
void Shuttle::setSeatCapacity(int c){ if(c>=passengers_count) seatCapacity=c>=0?c:0; }
int Shuttle::getSeatCapacity() const { return seatCapacity; }
void Shuttle::setPassengersCount(int n){ if(n>=0 && n<=seatCapacity) passengers_count=n; }
int Shuttle::getPassengersCount() const { return passengers_count; }
bool Shuttle::seat_available() const { return passengers_count<seatCapacity; }
bool Shuttle::addPassengers(){ if(!seat_available()) return false; ++passengers_count; return true; }
