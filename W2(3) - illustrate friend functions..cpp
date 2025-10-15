#include <iostream>
using namespace std;

// Forward declaration of ClassB is necessary because ClassA's friend function 
// declaration needs to know ClassB exists before ClassB is fully defined.
class ClassB;

class ClassA
{
private:
    int valueA;

public:
    // Constructor to initialize the private member
    ClassA(int a) : valueA(a) {}

    // New member function to match the requested output style
    void fun2() {
        cout << "I am inside member function (fun2()) in the class" << endl;
    }

    // 1. Declare the non-member function 'sumOfPrivateMembers' as a friend.
    // This grants it access to the private members of ClassA objects.
    friend int sumOfPrivateMembers(ClassA objA, ClassB objB);
};

class ClassB
{
private:
    int valueB;

public:
    // Constructor to initialize the private member
    ClassB(int b) : valueB(b) {}

    // 2. Declare the non-member function 'sumOfPrivateMembers' as a friend.
    // This grants it access to the private members of ClassB objects.
    friend int sumOfPrivateMembers(ClassA objA, ClassB objB);
};

// Definition of the friend function
// It is NOT a member of either class, but has access to private data of both.
int sumOfPrivateMembers(ClassA objA, ClassB objB)
{
    // Accessing private members 'valueA' from objA and 'valueB' from objB
    int sum = objA.valueA + objB.valueB;
    return sum;
}

int main()
{
    // Create objects of the two classes, initializing their private data
    // Values set to 10 and 20 so the sum is 30, matching the requested output.
    ClassA obA(10); 
    ClassB obB(20);

    // Call the friend function, passing objects of both classes
    int result = sumOfPrivateMembers(obA, obB); 

    // 1. Output the Sum = 30
    cout << "Sum = " << result << endl;
    
    // 2. Call the member function to print the message
    obA.fun2();

    return 0;
}

