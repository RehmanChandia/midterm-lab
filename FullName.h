#ifndef FULLNAME_H
#define FULLNAME_H
#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
   Name( const char*,const char*, char, const char*);
   Name(const Name&);
    void print() const;
    void setHonour(const char*);
};

#endif // FULLNAME_H