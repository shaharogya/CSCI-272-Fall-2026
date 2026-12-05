#include <iostream>
using namespace std;

class Date{
    private:
        int month;
        int day;
        int year;
    public:
        Date(int m, int d, int y){
            month = m;
            day = d;
            year = y;
        }
};
class Student{
    private:
        string name;
        Date dob;
    public:
        Student(string n, Date birthday) : name(n), dob(birthday){
            cout << "Done" << endl;
        }
};

int main(){
    Date dob(1,1,2000);
    Student a1("Alice", dob);
}