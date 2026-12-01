// main file
#include <iostream>
#include "Tname.h"
using namespace std;

int main() {
    TitledName name1("Mr.", "Object", 'O', "Programming");
    TitledName name2{name1};
    name2.setTitle("Mrs.");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;

    return 0;
}
// h file
#ifndef TITLEDNAME_H
#define TITLEDNAME_H

#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
   TitledName( const char*,const char*, char, const char*);
   TitledName(const TitledName&);
    void print() const;
    void setTitle(const char*);

};

#endif

//imple file

#include "Tname.h"
TitledName::TitledName(const char* f, const char* l, char m, const char* t) : Name(t)

{
    firstName = new char[100];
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

TitledName::TitledName(const TitledName& n) : Name(n)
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
void TitledName::print() const
{
    cout << firstName << " " << middleInitial << ". " << lastName;
}
void TitledName::setTitle(const char* title)
{
    char* newFirstName = new char[100];
    int i = 0;

    while (title[i] != '\0')
    {
        newFirstName[i] = title[i];
        i++;
    }
    newFirstName[i] = '\0';

    delete[] firstName;
    firstName = newFirstName;
}
