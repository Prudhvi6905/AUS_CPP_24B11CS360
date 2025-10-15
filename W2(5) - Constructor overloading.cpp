#include <iostream> 
using namespace std;

class Demo
{
public:
    // 1. Default Constructor (No Arguments)
    Demo()
    {
        cout << "I am in Default Constructor" << endl;
    }

    // 2. One Argument Constructor (int)
    Demo(int x)
    {
        // Outputting the message and the integer argument 'x'
        cout << "I am in One arg constructor" << x << endl;
    }

    // 3. One Argument Constructor (C-style string)
    Demo(const char str[])
    {
        // Using const char[] is safer than char[12] for string literals
        cout << "I am in one arg string constructor" << str << endl;
    }
    
    // Destructor
    ~Demo()
    {
        // Called three times, once for each object created
        cout << "I am in DESTRUCTOR" << endl;
    }
}; // Mandatory semicolon after class definition

int main()
{
    // These calls will invoke the appropriate constructor based on arguments
    Demo ob;              // Calls Default Constructor
    Demo ob1(10);         // Calls Constructor(int)
    Demo ob2("CPP Demo Code"); // Calls Constructor(const char[])
    
    // The destructors (~Demo) will be called automatically when ob, ob1, and ob2
    // go out of scope at the end of main().

    return 0;
}

