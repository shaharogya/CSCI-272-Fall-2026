#include <iostream>
#include <string>

using namespace std;

class Student{
    private:
        string name;
        int score;
    public:
        Student(string name, int score){
            this->name = name; //This->name is the objects name
            this->score = score; //name is the constructors parameter
        }

    void setScore(int score){
        this->score = score;
    }

    //return the current object by reference
    Student& addBonus(int bonus){
        this->score += bonus; //adds bunus to the original value
        
        return *this; //return the value in the this
    }

    void showAddress() const{
        cout << "Current object address: " << this << endl;
    }

    void display(){
        cout << name << "; " << score << endl;
    }
};

int main(){
    Student a1("Alice", 90);
    Student a2("Maria", 71);

    a1.display();
    a2.display();

    cout << "\nUpdating Alex's score.." << endl;
    
    a1.setScore(85);
    a1.display();

    a1.addBonus(10).addBonus(5);
    a1.display();

    cout << "\nChecking the obj address\n";
    a1.showAddress();
}