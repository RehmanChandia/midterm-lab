//main file 
#include <iostream>
#include "FullName.h"
using namespace std;

int main() {
  FullName name("Mr.","Certified", 'F', "Programmer","Khagga");
  FullName name2(name1);
  name2.setHonour("Chaudary");
  name1.print();
  cout<<endl;
  name2.print();
  return 0;
}
  // h file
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

//implemantation file 
#include "FullName.h"

FullName::FullName( const char* f, char m, const char* l)
{
    firstName = new char[100];
    int i = 0;

    while (f[i] != '\0')
    {
        firstName[i] = f[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = m;

    lastName = new char[100];
    i = 0;

    while (l[i] != '\0')
    {
        lastName[i] = l[i];
        i++;
    }
    lastName[i] = '\0';
}

FullName::FullName(const FullName& n)
{
    firstName = new char[100];
    int i = 0;

    while (n.firstName[i] != '\0')
    {
        firstName[i] = n.firstName[i];
        i++;
    }
    firstName[i] = '\0';

    middleInitial = n.middleInitial;

    lastName = new char[100];
    i = 0;

    while (n.lastName[i] != '\0')
    {
        lastName[i] = n.lastName[i];
        i++;
    }
    lastName[i] = '\0';
}
void FullName::print() const
{
    cout << firstName << " " << middleInitial << ". " << lastName;
}
void FullName::setHonour(const char* h)
{
    honour = new char[100];
    int i = 0;

    while (h[i] != '\0')
    {
        honour[i] = h[i];
        i++;
    }
    honour[i] = '\0';
}

