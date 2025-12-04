#include<iostream>
using namespace std;

class Employee
{
    private:
    int a , b , c;
    public:
    int d , e;
    void SetData(int a1 , int b1 ,int c1) ;
    void GetData(){
     cout<<"The value of a is "<<a<<endl;
     cout<<"The value of b is "<<b<<endl;
     cout<<"The value of c is "<<c<<endl;
     cout<<"The value of d is "<<d<<endl;
     cout<<"The value of e is "<<e<<endl;
    }
};
 void Employee :: SetData(int a1 , int b1 ,int c1) {
    a = a1;
    b = b1;
    c = c1;
 }
int main() {
    Employee sourabh;
    // sourabh.a = 5; // this will throw as a is private.
    sourabh.d = 32;
    sourabh.e =54;
     sourabh.SetData(2,45,7);
     sourabh.GetData();
    return 0;
}