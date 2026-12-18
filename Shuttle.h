#ifndef SHUTTLE_H
#define SHUTTLE_H
#include "String.h"

class Shuttle {
    String shuttleID;
    int seatCapacity;
    int passengers_count;
public:
    Shuttle();
    Shuttle(String id,int capacity);
    Shuttle(String id,int capacity,int passengers);
    void setShuttleID(String);
    String getShuttleID() const;
    void setSeatCapacity(int);
    int getSeatCapacity() const;
    void setPassengersCount(int);
    int getPassengersCount() const;
    bool addPassengers();
    bool seat_available() const;
};
#endif
