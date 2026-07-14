#include <iostream>
#include <cstring>
using namespace std;

class Date {
private:
    int year, month, day;
public:
    Date(int y = 0, int m = 0, int d = 0) {
        year = y;
        month = m;
        day = d;
        cout << "Date类构造函数调用" << endl;
    }

    Date(const Date& d) {
        year = d.year;
        month = d.month;
        day = d.day;
        cout << "Date类复制构造函数调用" << endl;
    }

    ~Date() {
        cout << "Date类析构函数调用" << endl;
    }

    inline void showDate() {
        cout << year << "年" << month << "月" << day << "日";
    }
};

class Person {
private:
    int id;
    char name[20];
    char sex[5];
    Date birth;
    char idCard[20];
public:
    Person(int i = 0, const char* n = "未知", const char* s = "未知",
           int y = 0, int m = 0, int d = 0, const char* ic = "未知") : birth(y, m, d) {
        id = i;
        strcpy(name, n);
        strcpy(sex, s);
        strcpy(idCard, ic);
        cout << "Person类构造函数调用" << endl;
    }

    Person(const Person& p) : birth(p.birth) {
        id = p.id;
        strcpy(name, p.name);
        strcpy(sex, p.sex);
        strcpy(idCard, p.idCard);
        cout << "Person类复制构造函数调用" << endl;
    }

    ~Person() {
        cout << "Person类析构函数调用" << endl;
    }

    inline void showInfo() {
        cout << "编号：" << id << endl;
        cout << "姓名：" << name << endl;
        cout << "性别：" << sex << endl;
        cout << "出生日期：";
        birth.showDate();
        cout << endl;
        cout << "身份证号：" << idCard << endl;
    }
};

int main() {
    cout << "第一组人员信息：" << endl;
    Person p1(1001, "张三", "男", 1999, 10, 15, "110101199910151234");
    p1.showInfo();
    cout << endl;
    cout << "第二组人员信息：" << endl;
    Person p2(1002, "李四", "女", 2000, 5, 20, "310101200005206789");
    p2.showInfo();
    cout << endl;
    cout << "第三组人员信息：" << endl;
    Person p3;
    p3.showInfo();
    cout << endl;
    cout << "第四组人员信息：" << endl;
    Person p4 = p1;
    p4.showInfo();
    cout << endl;

    return 0;
}