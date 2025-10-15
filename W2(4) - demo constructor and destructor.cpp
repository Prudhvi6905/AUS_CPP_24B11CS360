#include <iostream>
using namespace std;

class Demo
{
public:
    // Constructor (Default)
    // Automatically called when an object of the class is created.
    Demo() {
        cout << "Constructor called: Object is created." << endl;
    }

    // Destructor
    // Automatically called when the object goes out of scope or is explicitly deleted.
    ~Demo() {
        cout << "Destructor called: Object is destroyed." << endl;
    }

    // Member function
    void display() {
        cout << "Inside display function." << endl;
    }
}; // Mandatory semicolon after class definition

int main() {
    // Removed: cout << "Starting main function execution." << endl;

   
    {
        // Removed: cout << "\nEntering inner scope..." << endl;
        Demo obj; // Constructor is called here (Object 'obj' is created)
        obj.display();
            } 

    cout << "Back in main function." << endl;
    return 0;
}

