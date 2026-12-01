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

