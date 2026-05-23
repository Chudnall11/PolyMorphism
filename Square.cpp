#include "Square.h"

// Constructor and Destructor
Square::Square(const string& name, double length)
    : Shape(name, length) {
    setShapeType("Square");
    setNumberSides(4);
    std::cout << "Invoking the 2-argument Square constructor." << endl;
}

Square::~Square() {
    std::cout << "Invoking Square destructor." << endl;
}

// Override displayPerimeter
void Square::displayPerimeter() const {
    std::cout << "Perimeter: " << calcPerimeter() << " inches" << endl;
}