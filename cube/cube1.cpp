#include "cube.h"

Point::Point() : x(0), y(0) {}
Point::Point(double x_, double y_) : x(x_), y(y_) {}
Point::Point(const Point& p) : x(p.x), y(p.y) {}

double Point::Area() const {
    return 0;
}
void Point::Show() const {
    cout << "Coordinates: x=" << x << ", y=" << y << endl;
}

Rectangle::Rectangle() : Point(), width(0), height(0) {}
Rectangle::Rectangle(double x_, double y_, double w_, double h_)
    : Point(x_, y_), width(w_), height(h_) {}
Rectangle::Rectangle(const Rectangle& rec)
    : Point(rec), width(rec.width), height(rec.height) {}

double Rectangle::Area() const {
    return width * height;
}
void Rectangle::Show() const {
    Point::Show();
    cout << "Rectangle width: " << width
         << ", height: " << height
         << ", rectangle area: " << Area() << endl;
}

Cube::Cube() : Rectangle(), length(0) {}
Cube::Cube(double x_, double y_, double w_, double h_, double l_)
    : Rectangle(x_, y_, w_, h_), length(l_) {}
Cube::Cube(const Cube& cu)
    : Rectangle(cu), length(cu.length) {}

double Cube::Area() const {
    return 2 * (width * height + width * length + height * length);
}
void Cube::Show() const {
    Rectangle::Show();
    cout << "Cube length: " << length
         << ", cube surface area: " << Area() << endl;
}