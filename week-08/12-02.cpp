//Inheritance

#include <iostream>
#include <string>

using namespace std;

//Base class

class Animal{
    protected:
        string name = "Buddy";

    private:
        int age = 5;

    public:
        string species = "Animal";
        int getAge(){
            return age;
        }

    public:
        Animal(){
            cout << "Animal initiated." << endl;
        }
        ~Animal(){
            cout << "Animal wasted." << endl;
        }

        void eat(){
            cout << "Eating.." << endl;
        }
        void sleep(){
            cout << "Sleeping.." << endl;
        }
};

//Derieved class/child clas
class Dog : public Animal{
    public:
        Dog(){
            cout << "Dog is initiated. " << endl;
        }
        ~Dog(){
            cout << "Dog is wasted. " << endl;
        }

        void bark(){
            cout << "Woof!" << endl;
        }

        void run(){
            cout << "Running.." << endl;
        }

        void display(){
            cout << "Species: " << species << endl;
            cout << "Name: " << name << endl;
            // cout << "Age: " << age << endl;
            cout << "Age: " << getAge() << endl;
        }
        void setName(string newName){
            name = newName;
        }
};

// hierachical

class Cat : public Animal{
    public:
        void purr(){
            cout << "Meow!" << endl;
        }

        void run(){
            cout << "silently running.." << endl;
        }
        Cat(){
            cout << "Dog is initiated. " << endl;
        }
        ~Cat(){
            cout << "Dog is wasted. " << endl;
        }
};

// 
class Puppy : public Dog{
    public:
        void play(){
            cout << "Puppy is playing.." << endl;
        }
};

class Swimmer{
    public:
        void swim(){
            cout << "swimming.." << endl;
        }
};

//multi level

class Crocodile : public Animal, public Swimmer{
    public:
        void behaviour(){
            cout << "Attacks if provoked!" << endl;
        }
        Crocodile(){
            cout << "Dog is initiated. " << endl;
        }
        ~Crocodile(){
            cout << "Dog is wasted. " << endl;
        }
};

class Policedog : public Dog, public Swimmer{
    public:
        void helping(){
            cout << "Saving the ... !" << endl;
        }
        Policedog(){
            cout << "Dog is initiated. " << endl;
        }
        ~Policedog(){
            cout << "Dog is wasted. " << endl;
        }
};

int main(){
    Animal animal1;
    animal1.eat();
    animal1.sleep();

    cout << "\nDog's behaviour..." << endl;

    Dog dog1;

    dog1.display();
    dog1.eat();
    dog1.sleep();
    dog1.run();

    Dog dog2;
    dog2.species = "Canine";
    dog2.setName("Max"); //protected variable

    dog2.display();

    cout << "\nCat's behaviour..." << endl;

    Cat cat1;
    
    cat1.eat();
    cat1.sleep();
    cat1.purr();
    cat1.run();

    Puppy pup1;

    pup1.play();
    pup1.bark();
    pup1.sleep();

    Policedog pd1;

    pd1.helping();
    pd1.eat();

    Crocodile cd;
    cd.behaviour();
    cd.sleep();

    return 0;
}

/* Animal can sleep, eat, walk
    Tiger can attack
    Dog can protect
    Cat can play

    all the animals can do the animal funtions 
    and also their own functions

*/