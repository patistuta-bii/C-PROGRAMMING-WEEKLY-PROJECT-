/*
Patistuta kipchirchir bii
  CT101/G/26635/25
  Week 10: Task 2
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
using namespace std;

// i) Base class
class Shape {
public:
    virtual void draw() {
        cout << "Drawing a generic shape" << endl;
    }

    virtual ~Shape() {}
};

// ii) Derived class: Circle
class Circle : public Shape {
public:
    // iii) Override draw()
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

// ii) Derived class: Rectangle
class Rectangle : public Shape {
public:
    // iii) Override draw()
    void draw() {
        cout << "Drawing Rectangle" << endl;
    }
};

// ii) Derived class: Triangle
class Triangle : public Shape {
public:
    // iii) Override draw()
    void draw() {
        cout << "Drawing Triangle" << endl;
    }
};

// iv) & v) Main function demonstrating runtime polymorphism
int main() {
    // Base class pointer
    Shape* shapePtr;

    // Objects of derived classes
    Circle circleObj;
    Rectangle rectangleObj;
    Triangle triangleObj;

    // Point to Circle object
    shapePtr = &circleObj;
    shapePtr->draw();

    // Point to Rectangle object
    shapePtr = &rectangleObj;
    shapePtr->draw();

    // Point to Triangle object
    shapePtr = &triangleObj;
    shapePtr->draw();

    return 0;
}
