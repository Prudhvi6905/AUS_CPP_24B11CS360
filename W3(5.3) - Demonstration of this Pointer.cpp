#include <iostream>
using namespace std;

class Test 
{ 
private: // Added private for encapsulation
    int x;
public:
    // Constructor parameter name 'x' is the same as the member variable 'x'
    Test(int x) 
    {
        // 'this->x' refers to the member variable of the object
        // 'x' refers to the local function parameter
        this->x = x; // Resolving ambiguity
    }
    void show() 
    { 
        cout << "Value of x: " << this->x << endl; 
    }
};

int main() 
{ 
    Test t(100); 
    t.show(); 
    return 0;
}

