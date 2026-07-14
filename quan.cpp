#include<iostream>
#include<cmath>
using namespace std;

// 全局PI，代替原来circle.cpp里的常量，不用extern
const double PI = 3.14159;

// ======原来circle.h + circle.cpp合并在这里======
class Circle
{
protected:
    double x,y,r;
public:
    Circle();
    Circle(double x_,double y_,double r_);
    Circle(const Circle &c);
    double Area()const;
    void Show()const;
};
// Circle成员实现
Circle::Circle():x(0),y(0),r(0){}
Circle::Circle(double x_,double y_,double r_)
:x(x_),y(y_),r(r_){}
Circle::Circle(const Circle &c)
:x(c.x),y(c.y),r(c.r){}
double Circle::Area()const{
    return PI*r*r;
}
void Circle::Show()const{
    cout<<"圆心("<<x<<","<<y<<"),半径r="<<r<<endl;
}

// ======原来cylinder.h + cylinder.cpp合并在这里======
class Cylinder:public Circle
{
private:
    double h;
public:
    Cylinder();
    Cylinder(double x,double y,double r,double h1);
    Cylinder(const Cylinder &cy);
    double Area()const;
    void Show()const;
};
// Cylinder实现（就是你原来写的代码）
Cylinder::Cylinder(): Circle(), h(0){}

Cylinder::Cylinder(double x, double y, double r, double h1)
    :Circle( x, y, r)
{
    h = h1;
}
Cylinder::Cylinder(const Cylinder &cy)
     : Circle(cy)
{
    h = cy.h;
}
double Cylinder::Area() const{
    double r = sqrt(this->Circle::Area()/PI);
    return 2 * PI * r * r + 2 * PI *r * h;
}
void Cylinder::Show() const{
    Circle :: Show();
    cout << "h = " << h << endl;
}

// 主函数测试
int main()
{
    Cylinder cy(1,1,2,3);
    cy.Show();
    cout<<"圆柱表面积："<<cy.Area()<<endl;
    return 0;
}