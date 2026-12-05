#include "MyClass.h"
#include <iostream>
using namespace std;

//constructor implementation
MyClass::MyClass(){
    myVariable = 0;
}

void MyClass::myFunction(){
    myVariable++;
}

//display
void MyClass::displayValue(){
    cout << "Current variable" << myVariable << endl;
}