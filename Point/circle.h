#ifndef _CIRCLE_H_
#define _CIRCLE_H_
#include "point.h"

extern const double PI;
class Circle : public Point{
private:
    double radius;
public:
    Circle();
    Circle(double x, double y, double r);
    Circle(const Circle &cir);
    double Area() const;
    void Show() const;
};

#endif

