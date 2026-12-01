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
#include <string>
using namespace std;

class TitledName {
private:
    string title;
    string firstName;
    char middleInitial;
    string lastName;

public:
    TitledName(string t, string f, char m, string l);
    TitledName(const TitledName& other);
    void setTitle(string t);
    void print() const;
};
#endif

//imple file
#include <iostream>
#include "Tname.h"
using namespace std;

TitledName::TitledName(string t, string f, char m, string l) {
    title = t;
    firstName = f;
    middleInitial = m;
    lastName = l;
}
TitledName::TitledName(const TitledName& other) {
    title = other.title;
    firstName = other.firstName;
    middleInitial = other.middleInitial;
    lastName = other.lastName;
}

void TitledName::setTitle(string t) {
    title = t;
}

void TitledName::print() const {
    cout << title << " " << firstName << " " << middleInitial << ". " << lastName;
}
