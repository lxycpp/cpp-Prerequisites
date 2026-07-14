#include <iostream>
#include <string>
using namespace std;


class Staff
{
protected:
    string name;
    string sex;
    string birthday;
    string phone;
public:
    Staff(){}
    Staff(string n, string s, string b, string p)
        : name(n), sex(s), birthday(b), phone(p) {}
    Staff(const Staff& st)
        : name(st.name), sex(st.sex), birthday(st.birthday), phone(st.phone) {}
    virtual void Show() const
    {
        cout << "姓名：" << name << endl;
        cout << "性别：" << sex << endl;
        cout << "出生日期：" << birthday << endl;
        cout << "电话：" << phone << endl;
    }
    virtual ~Staff() {}
};

class Teacher : virtual public Staff
{
protected:
    string title; 
public:
    Teacher() : title("") {}
    Teacher(string n, string s, string b, string p, string t)
        : Staff(n, s, b, p), title(t) {}
    Teacher(const Teacher& te)
        : Staff(te), title(te.title) {}
    void Show() const override
    {
        cout << "教师信息：" << endl;
        Staff::Show();
        cout << "职称：" << title << endl;
    }
};

class Leader : virtual public Staff
{
protected:
    string duty;
public:
    Leader() : duty("") {}

    Leader(string n, string s, string b, string p, string d)
        : Staff(n, s, b, p), duty(d) {}

    Leader(const Leader& ld)
        : Staff(ld), duty(ld.duty) {}

    void Show() const override
    {
        cout << "干部信息" << endl;
        Staff::Show();
        cout << "职务：" << duty << endl;
    }
};

class DbTeacher : public Teacher, public Leader
{
private:
    double salary; 
public:
    DbTeacher() : salary(0) {}
    DbTeacher(string n, string s, string b, string p,
              string t, string d, double sal)
        : Staff(n, s, b, p), Teacher(n, s, b, p, t), Leader(n, s, b, p, d), salary(sal) {}
    DbTeacher(const DbTeacher& db)
        : Staff(db), Teacher(db), Leader(db), salary(db.salary) {}
    void Show() const override
    {
        cout << "双职教师信息" << endl;
        Staff::Show();
        cout << "职称：" << title << endl;
        cout << "职务：" << duty << endl;
        cout << "工资：" << salary << endl;
    }
};

int main()
{
    Teacher t1("张老师", "女", "1985-03-10", "13800138001", "副教授");
    Teacher t2(t1); 
    t1.Show();
    cout << endl;
    t2.Show();
    Leader l1("李主任", "男", "1978-09-20", "13900139002", "系主任");
    Leader l2(l1); 
    l1.Show();
    cout << endl;
    l2.Show();
    DbTeacher db1("王老师", "男", "1980-05-15", "13700137003",
                  "教授", "院长", 8500.0);
    DbTeacher db2(db1); 
    db1.Show();
    cout << endl;
    db2.Show();
    return 0;
}