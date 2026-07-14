#include <iostream>
using namespace std;

class Clock {
private:
    int h, m, s;
   void normalize() {
    while (s >= 60) {
        s -= 60;
        m += 1;
    }
    while (s < 0) {
        s += 60;
        m -= 1;
    }
    while (m >= 60) {
        m -= 60;
        h += 1;
    }
    while (m < 0) {
        m += 60;
        h -= 1;
    }
    while (h >= 24) {
        h -= 24;
    }
    while (h < 0) {
        h += 24;
    }
}
public:
    Clock(int hh = 0, int mm = 0, int ss = 0) : h(hh), m(mm), s(ss) {
        normalize();
    }
    Clock operator+(int sec) const {
        Clock res(h, m, s);
        res.s += sec;
        res.normalize();
        return res;
    }
    Clock operator-(int sec) const {
        Clock res(h, m, s);
        res.s -= sec;
        res.normalize();
        return res;
    }
    Clock& operator++() {
        s++;
        normalize();
        return *this;
    }
    Clock operator++(int) {
        Clock temp = *this;
        s++;
        normalize();
        return temp;
    }
    Clock& operator--() {
        s--;
        normalize();
        return *this;
    }
    Clock operator--(int) {
        Clock temp = *this;
        s--;
        normalize();
        return temp;
    }
    void show() const {
        cout << (h < 10 ? "0" : "") << h << ":"
             << (m < 10 ? "0" : "") << m << ":"
             << (s < 10 ? "0" : "") << s << endl;
    }
};

int main() {
    Clock c(23, 59, 58);
    cout << "原始时间："; c.show();
    Clock c1 = c + 5;
    cout << "+5秒："; c1.show();
    Clock c2 = c - 10;
    cout << "-10秒："; c2.show();
    ++c;
    cout << "前置++："; c.show();
    c++;
    cout << "后置++："; c.show();
    --c;
    cout << "前置--："; c.show();
    c--;
    cout << "后置--："; c.show();
    return 0;
}
