//    OOPs- Classes and Objects

// C++ ---> initially Called --> c with classes by stroustroup.
// class ---> class extension of structures(in c)
// Structures had limitations
//        - Member are public
//        - No methods
// Classes --> sturctures + more
// Classes --> can have method and properties
//  Classes --> can make few member as private & few as public
//   structures in c++ are typedefed
// you can declare objects along with the class declarion like this ->
/* class Employee{
    // class definition
 } harsh , roshan , lovely */
// harsh.salary = 8 makes no sense if salary is private

// nesting of member function

#include <iostream>
#include <string>
using namespace std;

class binary
{
    string s;
    void chk_bin(void);

public:
    void read(void);
    //  void chk_bin(void);
    void ones_compliment(void);
    void display(void);
};

void binary ::read(void)
{
    cout << "Enter a binary number : ";
    cin >> s;
}
void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "Incorrect binary format" << endl;
            exit(0);
        }
        else
        {
            cout << "correct binary format" << endl;
        }
    }
}

void binary ::ones_compliment(void)
{
    chk_bin();
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}
void binary ::display(void)
{

    cout << "display your binary number: ";
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
    cout << endl;
}

int main()
{
    binary b;
    b.read();
    //  b.chk_bin();
    b.display();
    b.ones_compliment();
    b.display();
    return 0;
}