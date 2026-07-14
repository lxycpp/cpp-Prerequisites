#ifndef _POINT_H_
#define _POINT_H_

class Point{
protected:
    double x,y;
public:
    Point();
    Point(double x ,double y);
    double Area() const;
    void Show() const;
    double Getx() const;
    double Gety() const;
};

#endif
