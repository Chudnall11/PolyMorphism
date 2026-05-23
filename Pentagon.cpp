#include "Pentagon.h"

// Constructor and Destructor
Pentagon::Pentagon(const string& name, double length)
    : Shape(name, length) {
    setShapeType("Pentagon");
    setNumberSides(5);
    std::cout << "Invoking the 2-argument Pentagon constructor." << endl;
}

Pentagon::~Pentagon() {
    std::cout << "Invoking Pentagon destructor." << endl;
}

void Pentagon::displayPerimeter() const {
    std::cout << "Perimeter: " << calcPerimeter() << " inches" << endl;
}