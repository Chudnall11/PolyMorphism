#include "Decagon.h"

// Constructor and Destructor
Decagon::Decagon(const string& name, double length)
    : Shape(name, length) {
    setShapeType("Decagon");
    setNumberSides(10);
    std::cout << "Invoking the 2-argument Decagon constructor." << endl;
}

Decagon::~Decagon() {
    std::cout << "Invoking Decagon destructor." << endl;
}


void Decagon::displayPerimeter() const {
    std::cout << "Perimeter: " << calcPerimeter() << " inches" << endl;
}