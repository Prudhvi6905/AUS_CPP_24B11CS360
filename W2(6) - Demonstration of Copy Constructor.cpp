#include <iostream> 
using namespace std; 

class Student
{
    int id;
public:	
    // Parameterized Constructor
    Student(int i)
    {	
        id = i;
        cout << "Constructor called" << endl;
    }

    // Copy Constructor - takes a reference to an existing object of the same class
    Student(Student &s)	
    {	
        id = s.id;
        cout << "Copy constructor called" << endl;
    }

    void display()
    {	
        cout << "ID: " << id << endl;
    }
}; // Mandatory semicolon after class definition

int main() {
    Student s1(500);	    // Calls Parameterized Constructor
    Student s2 = s1;	    // Calls Copy constructor
    
    s1.display();           // Output: ID: 500
    s2.display();           // Output: ID: 500
    
    return 0;
}

