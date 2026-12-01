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

