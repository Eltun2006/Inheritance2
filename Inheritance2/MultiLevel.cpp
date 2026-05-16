

#include <iostream>
#include <string>
using namespace std;

class LivingThing {
public:
    int age;   

    LivingThing(int age) {
        this->age = age;
    }

    void breathe() {
        cout << "Nəfəs alır..." << endl;
    }
};

class Animal : public LivingThing {
public:
    string name;   

    Animal(string name, int age) : LivingThing(age) {
        this->name = name;
    }

    void eat(string food) {
        cout << name << " " << food << " yeyir." << endl;
    }
};
 
class Dog : public Animal {
public:
    string breed;   

    Dog(string name, int age, string breed) : Animal(name, age) {
        this->breed = breed;
    }

    void bark() {
        cout << name << " hürdü: Hav hav!" << endl;
    }

    void show() {
        cout << "Ad: " << name << endl;
        cout << "Yaş: " << age << " il" << endl;   
        cout << "Cinsi: " << breed << endl;
    }
};

int main() {
    Dog dog("Rex", 3, "Labrador");

    dog.show();
    dog.breathe();        
    dog.eat("sümük");     
    dog.bark();           

    return 0;
}