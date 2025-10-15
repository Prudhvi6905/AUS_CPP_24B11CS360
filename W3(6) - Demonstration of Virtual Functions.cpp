#include <iostream>
using namespace std;

// Base Class 
class Base { 
public:
    virtual void display() { // Virtual Function enables polymorphism
        cout << "Display from Base class" << endl;
    }
};

// Derived Class 1
class Derived1 : public Base { 
public:
    void display() override { // The 'override' keyword is good practice
        cout << "Display from Derived1 class" << endl;
    }
};

// Derived Class 2
class Derived2 : public Base { 
public:
    void display() override {
        cout << "Display from Derived2 class" << endl;
    }
};

int main() {
    Base* basePtr; // Base class pointer 
    Base b;
    Derived1 d1; 
    Derived2 d2;

    // 1. Base pointer pointing to Base object
    basePtr = &b;
    basePtr->display(); // Calls Base::display()

    // 2. Base pointer pointing to Derived1 object
    basePtr = &d1;
    basePtr->display(); // Calls Derived1::display() (Polymorphism in action)

    // 3. Base pointer pointing to Derived2 object
    basePtr = &d2;
    basePtr->display(); // Calls Derived2::display() (Polymorphism in action)

    return 0;
}

