#ifndef _CYLINDER_H_
#define _CYLINDER_H_
#include "circle.h"

class Cylinder : public Circle{
private:
    double h; 
public:
    Cylinder();
    Cylinder(double x, double y,double r, double h1);
    Cylinder(const Cylinder &cy);
    double Area() const;
    void Show() const;
};


#endif