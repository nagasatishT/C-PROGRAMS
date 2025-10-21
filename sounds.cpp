#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() {
        cout << "Some generic animal sound" << endl;
    }
};

class Cat : public Animal {
public:
    void makeSound() override {
        cout << " cat Meow " << endl;
    }
};

class Dog : public Animal {
public:
    void makeSound() override {
        cout << "Dog Woof " << endl;
    }
};

class Cow : public Animal {
public:
    void makeSound() override {
        cout << " cow Moo" << endl;
    }
};

int main() {
    Animal* animalPtr;

    Cat cat;
    animalPtr = &cat;
    animalPtr->makeSound();

    Dog dog;
    animalPtr = &dog;
    animalPtr->makeSound();

    Cow cow;
    animalPtr = &cow;
    animalPtr->makeSound();

    Animal generic;
    animalPtr = &generic;
    animalPtr->makeSound();

    return 0;
}
