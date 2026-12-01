// main file
#include<iostream>
using namespace std;
#include "name.h"
int main()
{
    Name name1("Object", 'O', "Programming");
    Name name2{name1};
    name2.print();
    cout<<endl;
    Name name3("Certified", 'F', "Programmer");
    name3.print();
    name3 = name2;
    cout<<endl;
    name3.print();
    cout<<endl;
    return 0;
}
  // h file
#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name();
    Name(const char*, char, const char*);
    Name(const Name&);
    ~Name();
    Name& operator=(const Name&);
   void print() const;
};
#endif

//implefile
#include <iostream>
#include "name.h"
using namespace std;

Name::Name(string f, char m, string l) {
    firstName = f;
    middleInitial = m;
    lastName = l;
}

Name::Name(const Name& other) {
    firstName = other.firstName;
    middleInitial = other.middleInitial;
    lastName = other.lastName;
}

Name& Name::operator=(const Name& other) {
    if (this != &other) {
        firstName = other.firstName;
        middleInitial = other.middleInitial;
        lastName = other.lastName;
    }
    return *this;
}

void Name::print() const {
    cout << firstName << " " << middleInitial << ". " << lastName;
}


