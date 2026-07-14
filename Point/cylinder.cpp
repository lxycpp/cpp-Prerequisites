#include "cylinder.h"
#include<iostream>
#include<cmath>
using namespace std;

Cylinder :: Cylinder(): Circle(), h(0){}
Cylinder :: Cylinder(double x, double y, double r, double h1)
    :Circle( x, y, r)
{
    h = h1;
}
Cylinder :: Cylinder(const Cylinder &cy)
     : Circle(cy)
{
    h = cy.h;
}
double Cylinder :: Area() const{
    double r = sqrt(this->Circle::Area()/PI);
    return 2 * PI * r * r + 2 * PI *r * h;
}
void Cylinder :: Show() const{
    Circle :: Show();
    cout << "h = " << h << endl;
}