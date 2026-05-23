#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include <iostream>

using namespace std;

class Shape {
public:

// Constructor and deconstructor
	Shape(const string& name, double length) 
        : shapeName(name), sideLength(length) {}

    virtual ~Shape() {}

    //getters and setters
    string getShapeName() const { return shapeName; }
    double getSideLength() const { return sideLength; }
    virtual void displayPerimeter() const = 0;
    string getShapeType() const { return shapeType; }

protected:
    void setShapeType(const string& type) { shapeType = type; }
    void setNumberSides(int sides) { numberOfSides = sides; }
    double calcPerimeter() const { return sideLength * numberOfSides; }

private:
    string shapeName;
    string shapeType;
    double sideLength;
    int numberOfSides;
};

#endif 