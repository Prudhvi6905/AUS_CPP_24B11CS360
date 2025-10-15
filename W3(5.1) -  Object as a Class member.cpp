#include <iostream> 
#include <string> // Required for using std::string
using namespace std;

class Address 
{ 
private: // Best practice to make members private
    string city;
public:
    Address(string c) { city = c; }
    void show() { cout << "City: " << city << endl; }
}; // Mandatory semicolon added here

class Student 
{ 
private: // Best practice to make members private
    string name;
    Address addr;	// Object as a class member (Composition)
public:
    // Uses initializer list to initialize both members, including the Address object
    Student(string n, string c) : name(n), addr(c) {} 
    
    void display() 
    {
        cout << "Name: " << name << endl;
        addr.show();
    }
};

int main() 
{
    Student s("Prudhvi", "Kakinada"); 
    s.display();
    return 0;
}

