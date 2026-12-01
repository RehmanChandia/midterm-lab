// main file
#include <iostream>
using namespace std;
#include "Name.h"
int main()
{
    Name name1("Object", 'O', "Programming");
    Name name2{name1};  // Copy constructor
    name2.print();
    cout << endl;
    Name name3("Certified", 'F', "Programmer");
    name3.print();
    name3 = name2;  // Assignment operator
    cout << endl;
    name3.print();
    cout << endl;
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

#include "Name.h"

Name::Name()
{
    firstName = new char[100];
    firstName[0] = '\0';

    lastName = new char[100];
    lastName[0] = '\0';

    middleInitial = ' ';
}
Name::Name(const char* f, char m, const char* l)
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
Name::Name(const Name& n)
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
Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}
Name& Name::operator=(const Name& n)
{
    if (this != &n)
    {
        int i = 0;
        while (n.firstName[i] != '\0')
        {
            firstName[i] = n.firstName[i];
            i++;
        }
        firstName[i] = '\0';
        middleInitial = n.middleInitial;
        i = 0;
        while (n.lastName[i] != '\0')
        {
            lastName[i] = n.lastName[i];
            i++;
        }
        lastName[i] = '\0';
    }
    return *this;
}
void Name::print() const
{
    cout << firstName << " "
         << middleInitial << ". "
         << lastName;
}
