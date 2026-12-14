// polymorphism
// run-time polymorphism (dynamic) 
// virtual and pure virtual 

#include <iostream>

using namespace std;

class Animal {
    public:
    virtual void speak() { // virtual funciton (has a function)
        cout << "Animal sound\n";
        }

    virtual void sound() = 0; // pure virtual funciton (placeholder)
};

class Dog : public Animal {
    public:
    // overrides the inherited virtual function
        void speak() override {
        cout << "Woof!\n";
        }

        void sound() override {
        cout << "Woof!\n";
        }
};
class Cat : public Animal {
    public:
        void speak() override {
        cout << "Meow!\n";
        }

        void sound() override {
        cout << "Meow!\n";
        }
};

int main(){

    Dog dog;

    Animal* ptr = &dog;

    ptr->speak(); // -> used for a pointer
    dog.sound(); // . used for an object
}