#include <iostream>
using namespace std;

class Number
{
    int a;

public:
    Number()
    {
        a = 0;
    }
    Number(int num)
    {
        a = num;
    }
    // When no copy constructor is found , compiler supplies its own copy constructor.
    Number(Number &obj)
    {
        cout << "Copy Constructor Called !!" << endl;
        a = obj.a;
    }
    void display()
    {
        cout << "The number for this object is " << a << endl;
    }
};
int main()
{
    Number x, y, z(51), z2;
    x.display();
    y.display();
    z.display();
    cout << endl;

    Number z1(x);
    z1.display();
    z2 = z;
    cout << endl;
    z2.display();
    cout << endl;
    Number z3 = z;
    z3.display();
    return 0;
}