#ifndef DECAGON_H
#define DECAGON_H

#include "Shape.h"

class Decagon : public Shape {
public:
    Decagon(const string& name, double length);
    virtual ~Decagon();
    virtual void displayPerimeter() const override;
};

#endif 