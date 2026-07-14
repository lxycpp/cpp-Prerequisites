#include "cube.h"
using namespace std;

int main()
{
    Rectangle r1(1,2,3,4);
    Rectangle r2(r1);
    cout << "Rectangle r1\n";
    r1.Show();
    cout << "Copied rectangle r2\n";
    r2.Show();

    Cube c1(5,5,2,3,4);
    Cube c2(c1);
    cout << "\nCube c1\n";
    c1.Show();
    cout << "Copied cube c2\n";
    c2.Show();

    return 0;
}