#include <iostream>
#include <string>
using namespace std;

class Student{
    private:
    string name;
    int studentID;

    public:
    //default constructor
    Student(){
        name = "Unknown";
        studentID = 0;

        cout << "Default constructor called for " << name << endl;
    }

    //Parameterized constructor
    Student(string n, int id){
        name = n;
        studentID = id;

        cout << "Parameterized constructor called for " << name << endl;
    }

    //destructor
    ~Student(){
        cout << "Destructor called for " << name << endl;
    }

    void display(){
        cout << "Name: " << name << ", ID: " << studentID << endl;
    }
};

int main(){
    cout << "=== Creating first student ===\n";

    Student s1;
    s1.display();

    cout << "=== Creating second student ===\n";
    Student s2("Alex", 11122);
    s2.display();

    cout << "\n=== Entering new scope === \n";

    {
        //This student only exists inside these braces
        Student s3("Maria", 1234);
        s3.display();

        cout << "Inside the scope\n";
    }

    cout << "\nWe are outdside the scope";
    cout << "\nEnd of main\n";
}


