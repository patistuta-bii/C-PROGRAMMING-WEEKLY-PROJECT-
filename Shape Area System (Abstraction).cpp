/*
  Patistuta kipchirchir Bii
  CT101/G/26635/25
  Week 12: Task 2
  KIRINYAGA UNIVERSITY
*/
#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual void calculateArea() = 0; // Pure virtual function
    virtual ~Shape() {}
};

// Derived class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void calculateArea() {
        const double PI = 3.14159;
        double area = PI * radius * radius;
        cout << "Circle Area (Radius = " << radius << ") : " << area << endl;
    }
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void calculateArea() {
        double area = length * width;
        cout << "Rectangle Area (" << length << " x " << width << ") : " << area << endl;
    }
};

int main() {
    Shape* shapePtr;

    Circle circleObj(7.0);
    Rectangle rectangleObj(12.0, 5.0);

    shapePtr = &circleObj;
    shapePtr->calculateArea();

    shapePtr = &rectangleObj;
    shapePtr->calculateArea();

    return 0;
}