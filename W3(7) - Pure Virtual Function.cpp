#include <iostream> 
#include <cmath> // Note: cmath is included but not strictly needed for this specific logic
using namespace std;

// Abstract Base Class
class Shape {
public:	
    // Pure virtual function (makes Shape abstract)
    virtual void area() = 0; 
};

// Derived Class: Circle 
class Circle : public Shape {
private:
    float radius;
public:	
    Circle(float r) : radius(r) {} 
    
    // Implementation of the pure virtual function
    void area() override {
        // Using 3.14159 for PI
        cout << "Area of Circle = " << 3.14159 * radius * radius << endl;
    }	
};

// Derived Class: Rectangle 
class Rectangle : public Shape {
private:
    float length, breadth;
public:		
    Rectangle(float l, float b) : length(l), breadth(b) {} 
    
    // Implementation of the pure virtual function
    void area() override {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }	
};

// Derived Class: Triangle
class Triangle : public Shape { 
private:
    float base, height;
public:	
    Triangle(float b, float h) : base(b), height(h) {} 
    
    // Implementation of the pure virtual function
    void area() override {
        cout << "Area of Triangle = " << 0.5 * base * height << endl;
    }	
};

int main() {
    Shape *s; // Base class pointer, essential for polymorphism

    // Object creation
    Circle c(10);        // radius = 10
    Rectangle r(5, 7);   // length=5, breadth=7
    Triangle t(4, 8);    // base=4, height=8

    // Calculate Area of Circle
    s = &c;
    s->area(); 
    
    // Calculate Area of Rectangle
    s = &r;
    s->area(); 
    
    // Calculate Area of Triangle
    s = &t;
    s->area(); 
    
    return 0;
}

