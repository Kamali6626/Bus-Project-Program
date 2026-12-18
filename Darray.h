#ifndef DARRAY_H
#define DARRAY_H
#include <iostream>
using namespace std;

template<class T>
class Darray {
    T* data;
    int size;
    int capacity;
    void reserve(int newCapacity) {
        T* temp=new T[newCapacity];
        for(int i=0;i<size;++i) temp[i]=data[i];
        delete[] data; data=temp; capacity=newCapacity;
    }
public:
    Darray(): data(new T[2]), size(0), capacity(2) {}
    Darray(const Darray& r): data(new T[r.capacity]), size(r.size), capacity(r.capacity) {
        for(int i=0;i<size;++i) data[i]=r.data[i];
    }
    Darray& operator=(const Darray& r) {
        if(this!=&r){ T* temp=new T[r.capacity]; for(int i=0;i<r.size;++i) temp[i]=r.data[i];
            delete[] data; data=temp; size=r.size; capacity=r.capacity; }
        return *this;
    }
    ~Darray(){ delete[] data; }
    void push_back(const T& value){ if(size==capacity) reserve(capacity*2); data[size++]=value; }
    int getsize() const { return size; }
    int getcapacity() const { return capacity; }
    T& operator[](int i){ return data[i]; }
    const T& operator[](int i) const { return data[i]; }
};
#endif
