#include "figure.h"

void Figure::set_dim(double i, double j)
{
    x = i; y = j;
}
void Figure::show_area()
{
    cout << "No area computation defined for this class.\n";
}
virtual Figure::~Figure()
{
    cout << "Figure 析构执行\n";
}
void Triangle::show_area()
{
    cout << "Triangle with height " << x << " and base " << y;
    cout << " has an area of " << x * 0.5 * y << endl;
}
Triangle::~Triangle()
{
    cout << "Triangle 析构执行\n";
}
void Square::show_area()
{
    cout << "Square with dimensions " << x << " and " << y;
    cout << " has an area of " << x * y << endl;
}
Square::~Square()
{
    cout << "Square 析构执行\n";
}
void Circle::show_area()
{
    cout << "Circle with radius " << x;
    cout << " has an area of " << 3.14159*x*x << endl;
}
Circle::~Circle()
{
    cout << "Circle 析构执行\n";
}
