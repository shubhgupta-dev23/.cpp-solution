#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    // Creating a constructor
    // Constructor is a special member function with same name as of the class .
    // It is automatically invoked(call) whenever an object is created
    // It is used to initializ the objects of its class
    
    Complex(void); // Constructior Declaration
    void printNumber()
    {
        cout << " Your Complex number is " << a << " + " << b << "i" << endl;
    }
};
Complex ::Complex(void)
{
    a = 10;
    b = 0;
}
int main()
{
    Complex c;
    c.printNumber();
    return 0;
}