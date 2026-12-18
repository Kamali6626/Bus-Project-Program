#include "String.h"
#include <cstring>

int String::length(const char* s) {
    int n=0;
    if (!s) return 0;
    while (s[n] != '\0') ++n;
    return n;
}
void String::copyString(const char* src, char* dst) {
    int i=0;
    while ((dst[i]=src[i]) != '\0') ++i;
}
String::String() : str(new char[1]), size(0) { str[0]='\0'; }
String::String(const char* s) : str(nullptr), size(length(s)) {
    str=new char[size+1];
    copyString(s ? s : "",str);
}
String::String(const String& r) : str(new char[r.size+1]), size(r.size) {
    copyString(r.str,str);
}
String::~String() { delete[] str; }
String& String::operator=(const String& r) {
    if(this!=&r) {
        char* p=new char[r.size+1];
        copyString(r.str,p);
        delete[] str;
         str=p; 
         size=r.size;
    }
    return *this;
}
String String::operator+(const String& r) const {
    String out;
    delete[] out.str;
    out.size=size+r.size;
    out.str=new char[out.size+1];
    int i=0;
    for(;i<size;++i) out.str[i]=str[i];
    for(int j=0;j<r.size;++j) out.str[i++]=r.str[j];
    out.str[i]='\0';
    return out;
}
String& String::operator+=(const String& r) { 
    *this=*this+r; return *this;
 }
bool String::operator==(const String& r) const {
    if(size!=r.size)
     return false;
    for(int i=0;i<size;++i){
     if(str[i]!=r.str[i]) 
     return false;
    }
    return true;
}
bool String::operator!=(const String& r) const {
     return !(*this==r); 
    }
bool String::operator<(const String& r) const { 
    return std::strcmp(str,r.str)<0;
 }
ostream& operator<<(ostream& os,const String& s) { 
    return os<<s.str;
 }
istream& operator>>(istream& is,String& s) {
    char buffer[1024];
    if(is>>buffer) s=String(buffer);
    return is;
}
