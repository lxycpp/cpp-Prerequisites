#include "point.h"
#include "line.h"
#include "circle.h"
#include "cylinder.h"
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    Point p(0,0);
    Circle c1(100,100,10), c2(c1);
    Line ln1(0,0,100,100),ln2;
    cout << "点面积：" << p.Area() << '\t';
    p.Show();
    cout << "c1圆面积："<< c1.Area() << '\t';
    c1.Show();
    cout << "c2圆面积：" << c2.Area() << '\t';
    c2.Show();
    cout << "线面积："<< ln1.Area() << '\t'<< "线长度："<< ln1.GetLength() << endl;
    ln1.Show();
    ln2.Show();
    return 0;
}