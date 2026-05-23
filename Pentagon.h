#ifndef PENTAGON_H
#define PENTAGON_H

#include "Shape.h"

class Pentagon : public Shape {
public:

	//constructor and deconstructor
    Pentagon(const string& name, double length);
    virtual ~Pentagon();
    virtual void displayPerimeter() const override;
};

#endif 