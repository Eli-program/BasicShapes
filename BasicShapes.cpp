#include <iostream>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

using namespace std;

int main() {
    BasicShape* shapes[3];

    shapes[0] = new Circle(4, 1, 2);
    shapes[1] = new Rectangle(4, 3);
    shapes[2] = new Square(2);

    for (int i = 0; i < 3; i++) {
        cout << shapes[i]->getName() << endl;
        cout << "Area: " << shapes[i]->getArea() << endl;
        cout << endl;
    }

    return 0;
}