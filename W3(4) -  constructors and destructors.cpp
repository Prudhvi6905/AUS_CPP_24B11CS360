#include <iostream> 
using namespace std;

// Base class
class Base 
{ 
public:
    Base() 
    {
        cout << "Base class constructor called" << endl;
    }
    ~Base() 
    {
        cout << "Base class destructor called" << endl;
    } // Corrected: closing brace was outside the code block
}; // Mandatory semicolon after class definition

// Intermediate Derived class
class Derived1 : public Base 
{ 
public:
    Derived1() 
    {
        cout << "Derived1 class constructor called" << endl;
    }
    ~Derived1() 
    {
        cout << "Derived1 class destructor called" << endl;
    }
}; // Mandatory semicolon after class definition

// Further Derived class
class Derived2 : public Derived1 
{ 
public:
    Derived2() 
    {
        cout << "Derived2 class constructor called" << endl;
    }
    ~Derived2() 
    {
        cout << "Derived2 class destructor called" << endl;
    }
}; // Mandatory semicolon after class definition

int main() 
{
    cout << "Creating object of Derived2 class..." << endl;
    // Object creation triggers constructors from Base -> Derived1 -> Derived2
    Derived2 obj; 
    cout << "Exiting main..." << endl; 
    // Program exit triggers destructors from Derived2 -> Derived1 -> Base
    return 0;
}

