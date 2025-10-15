#include <iostream>
using namespace std;

class DemoOverloading
{
public:
    // 1. Function with no arguments
    void add()
    {
        // Must provide a definition. Since there are no parameters, 
        // we'll just print a message about the feature.
        cout << "\nI am in add () - No Arg ";
    }

    // 2. Function with two integer arguments
    inline void add(int a, int b) // applying inline function to overload program
    {
        cout << "\nI am in add (int, int ) - The sum = " << a + b;
    }

    // 3. Function with two float arguments
    inline void add(float a, float b)
    {
        cout << "\nI am in add (float, float ) - The sum = " << a + b;
    }

    // 4. Function with one int and one float argument
    inline void add(int a, float b)
    {
        cout << "\nI am in add(int, float) - The sum = " << a + b;
    }
};

int main()
{
    // Create an object of the class
    DemoOverloading ob; 
    
    // Calling the overloaded functions

    // Calls add() - No arguments
    ob.add();
    
    // Calls add(int, int) -> 10 and 20 are ints
    ob.add(10, 20);
    
    // Calls add(float, float) -> 10.5f and 10.5f are floats (the 'f' suffix is important)
    ob.add(10.5f, 10.5f);
    
    // Calls add(int, float) -> 10 is an int, 10.5f is a float
    ob.add(10, 10.5f); 
    
    cout << endl; // For better output formatting
    
    return 0;
}
