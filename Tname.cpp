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
