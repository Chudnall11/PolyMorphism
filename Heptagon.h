#ifndef HEPTAGON_H
#define HEPTAGON_H

#include "Shape.h"

class Heptagon : public Shape {
public:
    Heptagon(const string& name, double length);
    virtual ~Heptagon();
    virtual void displayPerimeter() const override;
};

#endif