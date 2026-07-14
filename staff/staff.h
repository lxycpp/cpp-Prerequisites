#ifndef STAFF_H
#define STAFF_H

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
    Staff();
    Staff(string n, string s, string b, string p);
    Staff(const Staff& st);
    virtual void Show() const;
    virtual ~Staff();
};

class Teacher : virtual public Staff
{
protected:
    string title;
public:
    Teacher();
    Teacher(string n, string s, string b, string p, string t);
    Teacher(const Teacher& te);
    void Show() const override;
};

class Leader : virtual public Staff
{
protected:
    string duty;
public:
    Leader();
    Leader(string n, string s, string b, string p, string d);
    Leader(const Leader& ld);
    void Show() const override;
};

class DbTeacher : public Teacher, public Leader
{
private:
    double salary;
public:
    DbTeacher();
    DbTeacher(string n, string s, string b, string p,string t, string d, double sal);
    DbTeacher(const DbTeacher& db);
    void Show() const override;
};

#endif