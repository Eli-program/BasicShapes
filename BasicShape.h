#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>
using namespace std;

class BasicShape {
private:
    double area;
    string name;

public:
    // Get
    double getArea() const;
    string getName() const;

    // Set
    void setArea(double a);
    void setName(string n);

    
    virtual void calcArea() = 0;
};

#endif