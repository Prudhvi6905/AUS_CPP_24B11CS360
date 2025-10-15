#include <iostream>
using namespace std; 

class Box
{
private: 
    int length; 
public:
    void setLength(int l) { length = l; }
    void showLength() { cout << "Length: " << length << endl; }
}; // Corrected: Semicolon is mandatory after class definition

int main() 
{ 
    Box b1;
    
    // Create a pointer 'ptr' and assign the address of object 'b1' to it
    Box *ptr = &b1;	

    // Use the arrow operator (->) to call member functions through the pointer
    ptr->setLength(15); 
    ptr->showLength(); 

    return 0;
}

