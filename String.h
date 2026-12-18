#ifndef STRING_H
#define STRING_H
#include <iostream>
using namespace std;

class String {
    char* str;
    int size;
    static int length(const char*);
    static void copyString(const char*, char*);
public:
    String();
    String(const char*);
    String(const String&);
    ~String();
    String& operator=(const String&);
    String operator+(const String&) const;
    String& operator+=(const String&);
    bool operator==(const String&) const;
    bool operator!=(const String&) const;
    bool operator<(const String&) const;
    friend ostream& operator<<(ostream&, const String&);
    friend istream& operator>>(istream&, String&);
};
#endif
