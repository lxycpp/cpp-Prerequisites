#include "staff.h"

Staff::Staff(){}
Staff::Staff(string n, string s, string b, string p)
    : name(n), sex(s), birthday(b), phone(p) {}
Staff::Staff(const Staff& st)
    : name(st.name), sex(st.sex), birthday(st.birthday), phone(st.phone) {}
void Staff::Show() const
{
    cout << "Name: " << name << endl;
    cout << "Gender: " << sex << endl;
    cout << "Birthday: " << birthday << endl;
    cout << "Phone: " << phone << endl;
}
Staff::~Staff(){}

Teacher::Teacher():title(""){}
Teacher::Teacher(string n, string s, string b, string p, string t)
    : Staff(n,s,b,p), title(t) {}
Teacher::Teacher(const Teacher& te)
    : Staff(te), title(te.title) {}
void Teacher::Show() const
{
    cout << "Teacher Information:" << endl;
    Staff::Show();
    cout << "Title: " << title << endl;
}

Leader::Leader():duty(""){}
Leader::Leader(string n, string s, string b, string p, string d)
    : Staff(n,s,b,p), duty(d) {}
Leader::Leader(const Leader& ld)
    : Staff(ld), duty(ld.duty) {}
void Leader::Show() const
{
    cout << "Leader Information:" << endl;
    Staff::Show();
    cout << "Duty: " << duty << endl;
}

DbTeacher::DbTeacher():salary(0){}
DbTeacher::DbTeacher(string n, string s, string b, string p,
              string t, string d, double sal)
    : Staff(n,s,b,p),Teacher(n,s,b,p,t),Leader(n,s,b,p,d),salary(sal){}
DbTeacher::DbTeacher(const DbTeacher& db)
    : Staff(db),Teacher(db),Leader(db),salary(db.salary){}
void DbTeacher::Show() const
{
    cout << "Double Position Teacher Information:" << endl;
    Staff::Show();
    cout << "Title: " << title << endl;
    cout << "Duty: " << duty << endl;
    cout << "Salary: " << salary << endl;
}