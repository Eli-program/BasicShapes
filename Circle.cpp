#include "Circle.h"
#include <cmath>

Circle::Circle(double x, double y, double r, string n) {
    xCenter = x;
    yCenter = y;
    radius = r;

    setName(n);
    calcArea();
}

static constexpr double PI = 3.14159265358979323846;
void Circle::calcArea() {
    double area = PI * radius * radius;
    setArea(area);
}

// Get
double Circle::getXCenter() const { return xCenter; }
double Circle::getYCenter() const { return yCenter; }
double Circle::getRadius() const { return radius; }

// Set
void Circle::setXCenter(double x) {
    xCenter = x;
}

void Circle::setYCenter(double y) {
    yCenter = y;
}

void Circle::setRadius(double r) {
    radius = r;
    calcArea(); 
}