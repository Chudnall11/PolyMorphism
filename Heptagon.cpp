#include "Heptagon.h"

// Constructor and Destructor
Heptagon::Heptagon(const string& name, double length)
    : Shape(name, length) {
    setShapeType("Heptagon");
    setNumberSides(7);
    std::cout << "Invoking the 2-argument Heptagon constructor." << endl;
}

Heptagon::~Heptagon() {
    std::cout << "Invoking Heptagon destructor." << endl;
}

void Heptagon::displayPerimeter() const {
    std::cout << "Perimeter: " << calcPerimeter() << " inches" << endl;
}