#include <iostream>
using namespace std;
class Number
{	
private: 
    int value; // Private to show friend function access is necessary
public: 
    Number(int v = 0)	// Constructor
    {
        value = v;
    }
    // Unary operator overloading (pre-increment) using a FRIEND function
    friend void operator++(Number &n); 
    // Binary operator overloading (addition) using a FRIEND function
    friend Number operator+(Number n1, Number n2); 
    void display()
    {
        cout << "Value: " << value << endl;
    }
}; // Mandatory semicolon after class definition
// Definition of the friend Unary operator (pre-increment)
void operator++(Number &n)	
{
    // Accesses private member 'value' directly via the object reference 'n'
    ++n.value;
}
// Definition of the friend Binary operator (addition)
Number operator+(Number n1, Number n2)	
{	
    Number temp; 
    // Accesses private members 'value' from both objects
    temp.value = n1.value + n2.value; 
    return temp;
}

int main()
{	
    Number n1(6), n2(11), n3;
    cout << "Before Unary Operation:" << endl; 
    n1.display(); // Value: 6

    // Unary operator overloading (calls the friend operator++ function)
    ++n1;
    cout << "After Unary Operation (++n1):" << endl; 
    n1.display(); // Value: 7

    // Binary operator overloading (calls the friend operator+ function)
    // n1 (value 7) + n2 (value 11)
    n3 = n1 + n2;
    cout << "After Binary Operation (n1 + n2):" << endl; 
    n3.display(); // Value: 18

    return 0;
}

