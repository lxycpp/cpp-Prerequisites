#include <iostream>
using namespace std;

class Vector {
private:
    double x, y;
public:
    Vector(double a = 0, double b = 0) : x(a), y(b) {}
    Vector operator-(const Vector& other) const {
        return Vector(x - other.x, y - other.y);
    }
    void print() const {
        cout << "(" << x << "," << y << ")" << endl;
    }
    friend Vector operator+(const Vector& a, const Vector& b);
};

Vector operator+(const Vector& a, const Vector& b) {
    return Vector(a.x + b.x, a.y + b.y);
}

int main() {
    Vector v1(1, 2), v2(3, 4);
    Vector add = v1 + v2;
    Vector sub = v1 - v2;
    cout << "v1 + v2 = "; add.print();
    cout << "v1 - v2 = "; sub.print();
    return 0;
}
