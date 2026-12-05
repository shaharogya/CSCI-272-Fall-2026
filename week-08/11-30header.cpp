#include <iostream>
#include "11-30.h"
using namespace std;
class MyNumber {
    private:
        int value;
    public:
    MyNumber(int val){ value = val; }
        MyNumber operator-() {
        return MyNumber(-value);
    }
    int getValue(){
        return value;
    }
};