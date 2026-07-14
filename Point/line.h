#ifndef _LINE_H_
#define _LINE_H_
#include "point.h"

class Line{
private:
    Point start, end;
public:
    Line();
    Line(double xv1, double yv1, double xv2, double yv2);
    double GetLength() const;
    double Area() const;
    void Show() const; 
};

#endif