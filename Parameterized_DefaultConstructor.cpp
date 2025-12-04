
// ------- 1. -------->

/* #include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    Complex(int, int);
    void printNumber()
    {
        cout << " Your Complex number is " << a << " + " << b << "i" << endl;
    }
};
Complex ::Complex(int x, int y)
{
    a = x;
    b = y;
}
int main()
{
    // Implicit call
    Complex a(4, 6);
    a.printNumber();
    // Explicit call
    Complex b = Complex(6, 7);
    b.printNumber();
    return 0;
}   */


// -------- 2. ------->

#include<iostream>
using namespace std;
class point{
    int x , y;
   public:
   point(int a , int b){
    x = a;
    y = b;
   }
    void displayPoint(){
        cout<<"the point is ("<<x<<", "<<y<<")"<<endl;
    }
};

int main() {
      point p(1,1);
     p.displayPoint();
     point q(4,6);
     q.displayPoint();
    return 0;
}

