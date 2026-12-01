// main file
#include <iostream>
#include "Tname.h"
using namespace std;

int main()
{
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
protected:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name(const char*, char, const char*);
    Name(const Name&);
    virtual ~Name();

    void print() const;
};

class TitledName : public Name
{
private:
    char* title;

public:
    TitledName(const char*, const char*, char, const char*);
    TitledName(const TitledName&);
    ~TitledName();

    void print() const;
    void setTitle(const char*);
};

#endif
#endif
//imple file
#include "Tname.h"

Name::Name(const char* f, char m, const char* l)
    : middleInitial(m)
{
    firstName = new char[100];
    int i = 0;
    while (f[i] != '\0')
    {
        firstName[i] = f[i];
        i++;
    }
    firstName[i] = '\0';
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
    : middleInitial(n.middleInitial)
{
    firstName = new char[100];
    int i = 0;

    while (n.firstName[i] != '\0')
    {
        firstName[i] = n.firstName[i];
        i++;
    }
    firstName[i] = '\0';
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
void Name::print() const
{
    cout << firstName << " "
         << middleInitial << ". "
         << lastName;
}

// TitledName constructors

TitledName::TitledName(const char* t, const char* f,
                       char m, const char* l)
    : Name(f, m, l)
{
    title = new char[100];
    int i = 0;
    while (t[i] != '\0')
    {
        title[i] = t[i];
        i++;
    }
    title[i] = '\0';
}
TitledName::TitledName(const TitledName& n)
    : Name(n)
{
    title = new char[100];
    int i = 0;
    while (n.title[i] != '\0')
    {
        title[i] = n.title[i];
        i++;
    }
    title[i] = '\0';
}
TitledName::~TitledName()
{
    delete[] title;
}
void TitledName::print() const
{
    cout << title << " ";
    Name::print();
}
void TitledName::setTitle(const char* t)
{
    char* newTitle = new char[100];
    int i = 0;
    while (t[i] != '\0')
    {
        newTitle[i] = t[i];
        i++;
    }
    newTitle[i] = '\0';
    delete[] title;
    title = newTitle;
}
