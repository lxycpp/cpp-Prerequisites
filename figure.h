#ifndef FIGURE_H
#define FIGURE_H
#include<iostream>
using namespace std;

class Figure {
protected:
    double x, y;
public:
    void set_dim(double i, double j = 0);
    virtual void show_area();
    virtual ~Figure();
};
class Triangle : public Figure{
public:
    void show_area() override;
    ~Triangle() override;
};
class Square :public Figure{
public:
    void show_area() override;
    ~Square() override;
};
class Circle :public Figure{
public:
    void show_area() override;
    ~Circle() override;
};

#endif
