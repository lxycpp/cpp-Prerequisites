#include "point.h"
#include<iostream>
using namespace std;

Point :: Point() : x(0) ,y(0)
{}
Point :: Point(double x, double y) : x(x), y(y)
{}
double Point :: Area() const{
    return 0;
}
void Point :: Show() const{
    cout << "x = " << x << " " << "y = " << y << endl;
}
double Point :: Getx() const{
    return x;
}
double Point :: Gety() const{
    return y;
}
