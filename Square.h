#ifndef SQUARE_H
#define SQUARE_H

#include "Shape.h"

class Square : public Shape {
public:
	//constructor and deconstructor
    Square(const string& name, double length);
    virtual ~Square();
    virtual void displayPerimeter() const override;
};

#endif 