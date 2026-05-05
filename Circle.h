#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape {
private:
    double xCenter;
    double yCenter;
    double radius;

public:
    Circle(double x, double y, double r, string n = "Circle");

    void calcArea() override;

    // Get
    double getXCenter() const;
    double getYCenter() const;
    double getRadius() const;

    // Set
    void setXCenter(double x);
    void setYCenter(double y);
    void setRadius(double r);
};

#endif