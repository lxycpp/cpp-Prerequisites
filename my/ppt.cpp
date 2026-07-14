/*
本章目标：1.抽象|封装|继承和多态
         2.确定数据成员，行为方法，访问权限
         3.点运算符，this->指针
         4.构造|析构函数：默认，带参，重载，委托：对象生命周期管理
         5.复制构造函数：浅复制|深复制，三五法则
         6.has-a
抽象：数据+行为+忽略
封装：private + public + protected
*/
/*
//例子1——银行账户：
class Account{
public:
    Account(int id, const string& name);   //const string& name这是引用
    void deposit(double amount);
    bool withdraw(double amount);
    void show() const;

private:
    int id;
    string owner;
    double balance = 0.0;
};

//在这里实现函数

int main(){
      Account a(1001, "ali");
      a.deposit(500);
      a.withdraw(200);
      a.show();
}

//例子二——Clock
class Clock{
public:
   void SetTime(int h, int m, int s);
   void ShowTime() const;

private:
   int hour;
   int minute;
   int second;
};

void Clock::SetTime(int h, int m, int s){
    hour = h, minute = m, second = s;
}
void Clock::ShowTime() const{
    cout << hour << ":" << minute << ":" << second << endl;
}

*/



/*
//成员函数类内定义：适合很短的函数，自动成inline内联函数（隐式内联）
class Clock{
public:
   int hour_show() const { return hour;}
   int minute_show() const {return minute; }
private:
   int hour;
   int minute;
};
//类外也可以定义inline内联函数（显式内联函数）
inline void Clock::showTime() const{
    cout << hour << ":" << minute << ":" << second << endl;

}

//类内声明，类外定义成员函数
class Clock{
public:
   void showTime() const;
private:
  int h,m,s; 
};

 void Clock::showTime() const{
     cout << h << ":" << m << ":" << s << endl;
 }
*/

/*
//封装：接口与实现的分离
//account.h           ——头文件（接口）
class Account{
public:
    Account(int id, string name);
    void deposit(double amount);
    bool withdraw(double amount);
    double balance() const;
private:
    int id_;
    string owner_;
    double balance = 0.0;
};
//account.cpp    ——源文件实现
#include "account.h"
using namespace std;

Account::Account(int id, string name): id_(id), owner_(move(name)) {}
void Account::deposit(double amount){
    balance += amount;
}
bool Account::withdraw(double amount){
    if (amount > balance)
    {
        return false;
    }
    balance -= amount;     //balance是私有成员变量。这个值可以在这里被改编
    return true;    
}
double Account::balance() const{
    return balance;
}
*/






/*
//创建对象——三种方式
class Clock{
public:
    void setTime(int h, int m, int s);
    void showTime() const;
private:
    int h_, m_, s_,;
};

int main(){
    Clock c1;                      //在栈上创建一个对象
    Clock clocks[3];               //创建对象数组
    Clock* pc = new Clock();       //在堆上创建一个对象
    c1.setTime(22, 57, 0);         //通过.访问成员
    pc->setTime(22, 57, 0);        //通过->访问成员
    delete pc;                     //堆对象用完要delete
}

//注：1.Clock c1是在栈上建对象，自动销毁，用.访问
//    2.Clock clocks[3]也是在栈上建的，自动销毁，一次创建多个，用[i].访问
//    3.Clock* pc = new Clck()是在堆上建对象，需用delete销毁，用->访问

*/




/*
//默认构造函数：调用时不需要参数的构造函数
//显式定义一个默认构造函数
class Clock{
public:
    Clock() {
        hour_ = minute_ = second_ = 0;
    }
private:
     int hour_, minute_, second_;
};

Clock c;

//编译器“合成”默认构造函数
class Clock{
public:
    void show() const;
private:
    int hour_ = 0, minute_ = 0, second_ = 0;
};

Clock c;

*/

/*
//带参构造函数
class Clock{
public:
    Clock(int h, int m, int s){
        hour_ = h;
        minute_ = m;
        second_ = s;
    }
private:
    int hour_, minute_, second_;
};

int main(){
    Clock  alarm(7, 30, 0);
}

*/


/*
//默认形参：一个构造函数相当于多个重载
class Clock{
public:
   Clock(int h = 0, int m = 0, int s = 0){     //默认形参
    hour_ = h;
    minute_ = m;
    second_ = s;
   }
private:
    int hour_, minute_, second_;
};

int main(){
    Clock c1;                      //0:0:0
    Clock c2(22);                  //22:0:0
    Clock c3(22, 02);              //22:02:0
    Clock c4(22, 03,03);           //22:03:03
}
*/


/*
//构造函数的重载
class Clock{
public:
    Clock(int h, int m, int s);
    Clock();
    Clock(const string& name);
private:
    int hour_, minute_, second_;
    string name_;
};

int main(){ 
    Clock c1;
    Clock c2(22, 14, 20);
    Clock c3("hello");
}

*/

/*
//初始化列表：必须使用的场景：1.const数据成员  2.引用数据成员   3.没有默认构造函数的成员对象
class Account{
public:
    Account(int id, const string& name)
        : id_(id),
          owner_(name),
          balance_(0.0)
private:
    int id_;
    string owner_;
    double balance_;
};

*/


/*
//委托构造函数：
class Clock{
public:
    Clock(int h , int m, int s)
        :hour_(h), minute_(m), second_(s)
        { check(); }
    Clock()        :Clock(0, 0 ,0) {}
    Clock(int h)   :Clock(h, 0 ,0) {}
    Clock(int h, int m) : Clock(h, m, 0) {}
private:
    void check() const {
        if(hour_ < 0 || hour_ >= 24)  throw
        invalid_argument("hour");
    }
    int hour_, minute_, second_;
};
*/



/*
//default
class Clock{
public:
    Clock(int h, int m, int s) 
        : hour_(h), minute_(m), second_(s) {}
    Clock() = default;       //让编译器生成默认版本的构造函数
private:
    int hour_,  minute_, second_;
};
//delete
class Nocopy{
public:
    Nocopy() = default;                  //让编译器合成默认构造函数
    Nocopy(const Nocopy&) = delete;      //禁用拷贝构造函数
    Nocopy& operator = (const Nocopy&) = delete;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       
};
*/


/*

class Account{
public:
    Account(int id, const string& owner, double balance)
        : id_(id) , owner_(owner), balance_(balance) {}
    Account(int id, const string& owner) : Account(id, owner, 0.0) {}
    Account()       : Account(0, "noname",0.0) {}
    Account(int id) : Account(id, "noname",0.0) {}
    double balance() const { return balance_; } 
private:
    int id_;
    string owner_;
    double balance_ = 0.0;
};

int main(){
Account a1;
Account a2(100);
Account a3(101,"lily");
Account a4(103,"xixi",789.2);
return 0;
}

*/




/*
//析构函数
class Account{
public:
   Account(int id, const string& owner)
       : id_(id), owner_(owner){}
   ~Account(){
    cout << "Account" << id_ << "destroyed\n";
   }
   void deposit(double v);
   bool withdraw(double v);
private:
   int id_;
   string owner_;
   double balance_ = 0.0;
};

//动态资源：必须有析构函数的场景
class Mystring {
public:
    Mystring(const string& str) {
        size_ = strlen(str);
        data_ = new char[size_ + 1];
        strcpy(data_, str);
    }
    ~Mystring() {
        delete[] data_;
    }
private:
    size_t size_;
    char* data_;
};

*/




/*
//构造与析构的顺序：栈结构/后进先出
#include<iostream>
using namespace std;
class Tagged{
public:
    Tagged(const char* n) : name_(n) { cout << "c:" << name_ << "\n"; }
    ~Tagged() { cout << "d:" << name_ <<"\n"; }
private:
    const char* name_;
};

int main(){
    Tagged a("A");  //栈：先进后出
    Tagged b("B");
    {
        Tagged c("C");    //C的作用域
    }
    Tagged d("D");
    return 0;
}                //输出结果：A B C C D D B A （栈：先进后出）

*/


/*
//拷贝构造函数
class Point{
public:
    Point(int x = 0, int y = 0) : x_(x), y_(y) {}
    Point(const Point& other)
        :x_(other.x_), y_(other.y_) {}
    int x() const { return x_; }
    int y() const { return y_; }
private:
    int x_, y_;
};

int main(){
    Point a(1,2);
    Point b(a);       //显式
    Point c = a;      //不是赋值，等价c(a)，隐式
}
//复制构造函数三种调用情景
class Point{
public:
    Point(int x = 0, int y = 0) : x_(x), y_(y) {}
    Point(const Point& other){
        x_ = other.x_;
        y_ = other.y_;
    }
private:
    int x_, y_;
};

void testf(Point p) {}
Point retu() {
    Point p(2,3);
    return p;
}

int main(){
    Point a(10, 20);
    Point b(a);      //用旧对象初始化新对象
    testf(b);        //值传递，传参时拷贝
    Point c = retu();    //函数返回对象，拷贝临时对象
    return 0;
}
*/

 

/*
//浅复制灾难现场
class Buffer{
public:
    Buffer(size_t n) : size_(n), data_(new int[n]) {}
    ~Buffer() {delete[] data_; }
    int& at(size_t i) { return data_[i]; }
private:
    size_t size_;
    int *  data_;
};

int main(){
    Buffer a(4);
    a.at(0) = 42;
    Buffer b = a;   //把a赋值给b，b析构时把空间释放了，a析构时就会崩溃
}

//深复制
class Buffer{
public:
    Buffer(size_t n) : size_(n), data_(new int[n]) {}
    Buffer(const Buffer& other){
        size_ = other.size_;
        data_ = new int[size_];     //深复制的核心：新开内存
        for(int i = 0; i < size_; i++){  
            data_[i] = other.data_[i];
        }
    }
    ~Buffer() { delete[] data_; }
private:
    size_t size_;
    int*   data_; 
};                             





//三法则：拷贝构造函数 + 拷贝重载运算符 + 析构函数
class Buffer{
public:
    //深复制
    Buffer(size_t n) : size_(n), data_(new int[n]) {}
    Buffer(const Buffer& other){
        size_ = other.size_;
        data_ = new int[size_];  
        for(size_t i = 0; i < size_; i++){  
            data_[i] = other.data_[i];
        }
    }
    //拷贝赋值运算符
    Buffer& operator=(const Buffer& other){
        if(this == &other)  return *this;
        delete[] data_;
        size_ = other.size_;
        data_ = new int[size_];
        for(size_t i = 0; i < size_; i++){
            data_[i] = other.data_[i];
        }
        return *this;
    }
    ~Buffer() { delete[] data_; }
private:
    size_t size_;
    int*   data_; 
};                             




//五法则： 拷贝构造函数 + 拷贝重载运算符 + 析构函数 + 移动拷贝函数 + 移动赋值运算符
#include<iostream>
using namespace std;
class Buffer{
public:
    Buffer(size_t n) : size_(n), data_(new int[n]) {}
    Buffer(const Buffer& other){    //拷贝构造函数
        size_ = other.size_;
        data_ = new int[size_];
        for(size_t i = 0; i < size_; i++ ){
            data_[i] = other.data_[i];
        }
    }
    Buffer& operator=(const Buffer& other){      //拷贝赋值
        if(this == &other) return *this;
        delete[] data_;
        size_ = other.size_;
        data_ = new int[size_];
        for(size_t i = 0; i < size_; i++){
            data_[i] = other.data_[i];
        }
        return *this;
    }
    Buffer(Buffer&& other) noexcept {    //移动构造
        data_ = other.data_;
        size_ = other.size_;
        other.data_ = nullptr;
        other.size_ = 0;
    }
    Buffer& operator=(Buffer&& other) noexcept {    //移动赋值
        if(this == &other) return *this;
        delete[] data_;
        data_ = other.data_;
        size_ = other.size_;
        other.data_ = nullptr;
        other.size_ = 0;
        return *this;
    }
    ~Buffer(){                    //析构函数
        delete[] data_;
    }
private:
    size_t size_ = 0;    //有了默认值更安全
    int*   data_ = nullptr;
};

*/



/*
//类的组合has-a关系：是拥有不是继承
#include<iostream>
#include<string>
using namespace std;

class Engine{
public:
    Engine(int p = 100) : power_(p) {}
private:
    int power_; 
};

class Car{
public:
    Car(string b, int p) : brand(b) , e(p) {}  //拥有是不能直接用engine里的私有成员
private:
    Engine e;
    string brand;
};
*/

/*
//类的组合：实例
class Point{
public:
    Point(int x = 0, int y = 0) : x_(x), y_(y) {}
    int showX() const { return x_; }
    int showY() const { return y_; }
private:
     int x_, y_;
};

class Line{
public:
    Line(const Point& a, const Point& b) : start_(a), end_(b) {}
    double length() const{
        int dx = end_.showX() - start_.showX();
        int dy = end_.showY() - start_.showY();
        return sqrt(dx * dx + dy * dy);
    }
private:
    Point start_;
    Point end_;

};
*/






/*
//看到一个巨特殊的——static局部变量
void f(){
    static int i = 5;     //仅仅在第一次的时候对i进行初始化
    i += 2;                //之后都不会再初始化，保留上一次的值
}
int main(){
    f();            //7
    f();            //9
    f();            //11         //保留上一次的值
    return 0;
}


//再给个例子
void greet() {
    static int times = 0;
    ++times;
    cout << "Hello, the " << times << " times." << endl;
}

int main(){
    greet();      //Hello, the 1 times.
    greet();      //Hello, the 2 times.     //只初始化一次
    greet();      //Hello, the 3 times.     //保留上一次值
    return 0;
}
*/






/*
class Student{
public:
    Student(const string& n) : name_(n) {
        count++;
    } 
    ~Student() {
        count--;
    }
    static int count;
private:
    string  name_;
};
int Student::count = 0;

cout  << Student::count << endl;     //访问方式

class Student{
public:
    Student() { count++; }
    ~Student() { count--; }
    static int count; 
};

int Student::count = 0;

int main(){
    cout << Student::count << "\n";            //0
    Student a;            
    cout << Student::count << "\n";            //1
    {
        Student b, c;
        cout << Student::count << "\n";        //3
    }
    cout << Student::count << "\n";            //1
}

//静态成员函数
class Student{
public:
    Student() { count++; }
    ~Student() { count--; }
    static int getCount(){                      //不能直接访问非静态成员和函数
        return count;
    }
private:
    static int count;
};
int Student::count = 0;

int n = Student::getCount();           //没有对象也可以调用


//实例：
class Point{
public:
    Point(double x, double y) : x_(x), y_(y) {total++;}
    ~Point() {total--;}
    double x() const { return x_; }
    double y() const { return y_;}
    static int total { return total; }
    static int reset { total = 0; }
private:
    double x_, y_;
    static int total;
};

int Point::total = 0;

//注意：1.类外定义
//      2.不要再static函数访问非static成员
//      3.不可以在静态函数上加const
//      4.无this指针
*/




/*
//！！！友元特性：1.不继承   2.单向    3.不传递   
class Point{
public:
    Point(double x, double y) : x_(x), y_(y) {}
    friend double distance(const Point& a, const Point& b);
private:
    double x_, y_;
};

double distance(const Point& a, const Point& b){
    double dx = a.x_ - b.x_;
    double dy = a.y_ - b.y_;
    return sqrt(dx * dx + dy * dy);
}

#include<iostream>
using namespace std;
class Point{
public:
    Point(double x_, double y_) : x(x_), y(y_) {}
    friend ostream& operator<<(ostream& os, const Point& a);
private:
    double x, y;

};

ostream& operator<<(ostream& os, const Point& a){        //运算符重载
    return os <<"(" << a.x << " , " << a.y <<")" << endl;
}

Point p(1,2);
cout << p << endl;    //即刻获得点的坐标


class Point;               //必须前向声明，否则manager找不到point

class Manager {
public:
    void inspect(const Point& p);
    void reset(Point& p);
};

class Point{
    friend void Manager::inspect(const Point& p);
private:
   double x_, y_;
};

void Manager::inspect(const Point& n){
    cout << n.x_ <<" , " << n.y_;
}

//这种将另一个类的成员函数作为友元的权限粒度极细


//友元类：慎用（最大的开放）
class Engine{
    friend class Car;
private:
    int rpm = 0;
    void ignite() {} 
};

class Car{
public:
    void start(Engine& e) {
        e.ignite();              //声明友元类后，私有成员和私有成员函数都可以直接访问
        e.rpm = 800;
    }
};



//来个实例
class Vector;

class Matrix {
public:
    Matrix() {
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                data_[i][j] = 0;
            }
        }
    }
    friend Vector multiply(const Matrix& m, const Vector& v);
private:
    int data_[3][3];
};

class Vector{
    friend Vector multiply(const Matrix& m, const Vector& v);
public:
    Vector() {
        for(int i = 0; i < 3; i++) { data[i] = 0; }
    }
private:
    int data[3];
};

Vector multiply(const Matrix& m, const Vector& v){
    Vector vv;
    for(int i = 0; i < 3 ; i++){
        for(int j = 0; j < 3; j++){
            vv.data[i] += m.data_[i][j] * v.data[j];
        }
    }
    return vv;
}


*/




/*
//数组
class Tag{
public:
    Tag() {cout << " + ctor " <<  ++cnt <<  "\n";   id = cnt; }   
    ~Tag() {cout << " -dtor" << id-- << "\n";} 
private:
    int id;                              //像栈一样，先进后出
    static int cnt;
};
int Tag::cnt = 0;




class Student {
public:
    Student(const string& n = "无名", int s = 0) : name(n), score(s);
private:
    string name;
    int score;
};

int main(){
    Student cla[3] = {
        Student("Ali", 92), Student("lili", 89), Student("Max", 99)
    };
}*/




/*
//this指针链式调用
class Vec{
public:
    Vec(int x, int y) : x(x), y(y) {}
    Vec& add(const Vec& v)   {      //括号外的Vec&是引用，必须有
        x += v.x; 
        y += v.y;
        return *this     //*this指针解引用可以返回对象
    }
    void show() const {
        cout << "(" << x  << " , " << y << ")";
    }
private:
    int x, y;
};

int main(){
    Vec a( 1, 2), b( 10, 20), c(100, 200);
    a.add(b).add(c).show();            //可以链式调用函数
}


*/





/*
int main(){
    Point p(3, 4);
    Point* pp = &p;         //对象指针初始化
    (*pp).show();           //解引用后用.来访问成员
    pp->show();             //与上面等价，更常用！
    pp->x = 10;             //通过指针修改成员
}



Point arr[3] = { {1, 1}, {2, 2}, {3, 3} };
Point* p = arr;
p->show();
(p + 1)->show();
(p + 2)->show();
for( int i = 0; i < 3; i++){
    arr[i].show();
}
for(int i = 0; i < 3; i++){
    (p + i)->show();
}


void byVal (Point p) { p.x = 99; }          //拷贝副本
void byPtr (Point* p) { p->x = 99; }        //可改，可为空指针，可换绑
void byRef (Point& p) { p.x = 99; }         //课改，不可为空，不可换绑



//来个例子
struct  Student {string name; int score;}

void swap(Student* a, Student* b) {
    Student t = *a;
    *a = *b;
    *b = t;
}
void sort(Student* a, int t){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(a[j].score > a[i].score) swap(&a[i], &a[j]);
        }
    }
}



*/



























/*
引用
#include<iostream>
using namespace std;

int main(){
    int a = 10;
    int& ref = a;  //ref是a的别名,必须声明的时候初始化
    
    cout << a << endl; 
    cout << ref <<endl;
    
    ref = 20;
    cout << a << endl;
    cout << &a << endl;   //地址相同
    cout  << &ref << endl;   //地址相同
   
    return 0;

}

注意：1.引用一旦绑定，终生不能改绑
     2.不能有“引用的引用”，不能有“引用的指针”，可以有“指针的引用”：int*& pref = ptr;
     3.// 普通引用 ❌ 不能绑定常量
           int& ref = 10;
       // 常量引用 ✅ 可以绑定常量
            const int& ref = 10;


//引用作为函数返回值           
int& get_element(int arr[], int i){
    return arr[i];        //arr的生命周期抽出本函数
}

int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    get_element(arr, 2) = 100;   //arr[2] = 100;
}

 */







/*

//函数重载：c++允许同一作用域中定义多个同名函数（前提：参数列表不同）
//是c++多态性的一种表现

//实例1：
#include<iostream>
#include<cstring>
using namespace std;

int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
string add(string a, string b) { return a + b; }

int main(){
    cout << add(1, 2);
    cout << add(1.2, 3.4);
    cout << add(string("hello"), string("c++"));
    return 0;
}


//注意：仅返回值类型不同，不构成重载
// int f(int)和 double f(int)会冲突
//当隐式转换导致二义性时，用显示转换

*/





/* 
默认参数：1.简化函数调用，无需重复传入一些固定参数；
         2.减少重载函数数量，减少代码冗余，提高可维护性
         3.向后兼容
注：1.默认参数必须从右往左连续设置，不能跳跃
    void f(int a, int b=10, int c=2); // ✅ 正确
    void f(int a=10, int b, int c=2); // ❌ 错误
    2.声明和定义分离时，默认值只能写在声明中
    3.默认参数与函数重载混用时注意二义性
    void f(int a);
    void f(int a, int b = 10);
    调用：f(10);
*/
/*
//例子：
//声明函数时指定默认值
void drawrect(int x, int y, int width, int height, int linewidth = 1, const std::string& color = "white"){
    ...
}
//调用时灵活选择参数数量
drawrect(10, 20, 100, 200);
drawrect(20, 20, 300, 200, 2);
drawrect(10, 20, 100, 200, 3, "red");
*/





/*
//内联函数：有类型检查，没有宏的副作用
inline int square(int x){
    return x * x;
}

int main(){
    int i = 5;
    int s = square(i++);
    //安全：i++只递增一次，s = 25
}
*/









