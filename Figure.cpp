#include<iostream>
using namespace std;

class Figure {
protected:
    double x, y;
public:
    void set_dim(double i, double j = 0)
    {
        x = i; y = j;
    }
    virtual void show_area()
    {
        cout << "No area computation defined for this class.\n";
    }
    virtual ~Figure()
    {
        cout << "Figure 析构执行\n";
    }
};

class Triangle : public Figure{
public:
    void show_area()
    {
        cout << "Triangle with height " << x << " and base " << y;
        cout << " has an area of " << x * 0.5 * y << endl;
    }
    ~Triangle()
    {
        cout << "Triangle 析构执行\n";
    }
};

class Square :public Figure{
public:
    void show_area()
    {
        cout << "Square with dimensions " << x << " and " << y;
        cout << " has an area of " << x * y << endl;
    }
    ~Square()
    {
        cout << "Square 析构执行\n";
    }
};

class Circle :public Figure{
public:
    void show_area()
    {
        cout << "Circle with radius " << x;
        cout << " has an area of " << 3.14159*x*x << endl;
    }
    ~Circle()
    {
        cout << "Circle 析构执行\n";
    }
};

int main()
{
    Figure *p;
    Triangle t;
    Square s;
    Circle c;

    p = &t;
    p->set_dim(10.0, 5.0);
    p->show_area();

    p = &s;
    p->set_dim(10.0, 5.0);
    p->show_area();

    p = &c;
    p->set_dim(10.0);
    p->show_area();

    return 0;
}
