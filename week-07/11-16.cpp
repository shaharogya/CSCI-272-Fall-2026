#include "MyClass.h"
#include <iostream>
using namespace std;

int main(){
    MyClass obj;

    cout << "Initial value: " << endl;
    obj.displayValue();

    //call member function using dot operator
    obj.myFunction(); //
    obj.myFunction();
    obj.myFunction();
    
    cout << "After three increments: " << endl;
    obj.displayValue();

    return 0;

}