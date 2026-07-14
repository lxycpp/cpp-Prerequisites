#include<iostream>
using namespace std;

class Point
{
protected:
    double x, y;
public:
    Point() : x(0), y(0) {}
    Point(double x_, double y_) : x(x_), y(y_) {}
    Point(const Point& p) : x(p.x), y(p.y) {}

    virtual double Area() const { return 0; }
    virtual void Show() const {
        cout << "坐标：x=" << x << ",y=" << y << endl;
    }
};

class Rectangle : public Point
{
protected:
    double width, height; 
public:
    Rectangle() : Point(), width(0), height(0) {}
    Rectangle(double x_, double y_, double w_, double h_)
        : Point(x_, y_), width(w_), height(h_) {}
    Rectangle(const Rectangle& rec)
        : Point(rec), width(rec.width), height(rec.height) {}

    double Area() const override {
        return width * height;
    }
    void Show() const override {
        Point::Show();
        cout << "矩形宽：" << width << "，高：" << height
             << "，矩形面积：" << Area() << endl;
    }
};

class Cube : public Rectangle
{
private:
    double length; 
public:
    Cube() : Rectangle(), length(0) {}
    Cube(double x_, double y_, double w_, double h_, double l_)
        : Rectangle(x_, y_, w_, h_), length(l_) {}
    Cube(const Cube& cu)
        : Rectangle(cu), length(cu.length) {}

    double Area() const override {
        return 2 * (width * height + width * length + height * length);
    }
    void Show() const override {
        Rectangle::Show();
        cout << "立方体长度：" << length
             << "，立方体表面积：" << Area() << endl;
    }
};

int main()
{
    Rectangle r1(1,2,3,4);
    Rectangle r2(r1); 
    cout << "矩形r1\n";
    r1.Show();
    cout << "拷贝矩形r2\n";
    r2.Show();
    Cube c1(5,5,2,3,4);
    Cube c2(c1);
    cout << "\n立方体c1\n";
    c1.Show();
    cout << "拷贝立方体c2\n";
    c2.Show();

    return 0;
}