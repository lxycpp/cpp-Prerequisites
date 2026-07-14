#include <iostream>
#include "staff.h"
using namespace std;

int main()
{
    Teacher t1("Teacher Zhang", "Female", "1985-03-10", "13800138001", "Associate Professor");
    Teacher t2(t1);
    t1.Show();
    cout << endl;
    t2.Show();

    Leader l1("Director Li", "Male", "1978-09-20", "13900139002", "Department Director");
    Leader l2(l1);
    l1.Show();
    cout << endl;
    l2.Show();

    DbTeacher db1("Teacher Wang", "Male", "1980-05-15", "13700137003",
                  "Professor", "Dean", 8500.0);
    DbTeacher db2(db1);
    db1.Show();
    cout << endl;
    db2.Show();

    return 0;
}