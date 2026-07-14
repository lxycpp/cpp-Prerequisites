#ifndef CUBE_H
#define CUBE_H

#include <iostream>
using namespace std;

class Point
{
protected:
    double x, y;
public:
    Point();
    Point(double x_, double y_);
    Point(const Point& p);

    virtual double Area() const;
    virtual void Show() const;
};

class Rectangle : public Point
{
protected:
    double width, height;
public:
    Rectangle();
    Rectangle(double x_, double y_, double w_, double h_);
    Rectangle(const Rectangle& rec);

    double Area() const override;
    void Show() const override;
};

class Cube : public Rectangle
{
private:
    double length;
public:
    Cube();
    Cube(double x_, double y_, double w_, double h_, double l_);
    Cube(const Cube& cu);

    double Area() const override;
    void Show() const override;
};

#endif