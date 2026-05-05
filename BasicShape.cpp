#include "BasicShape.h"
#include <utility>
using namespace std;

    double BasicShape::getArea() const {
        return area;
    }

    string BasicShape::getName() const {
        return name;
    }

    void BasicShape::setArea(double a) {
        area = a;
    }

    void BasicShape::setName(string n) {
        name = move(n);
    }
