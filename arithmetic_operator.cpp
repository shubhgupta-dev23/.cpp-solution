#include <iostream>
using namespace std;

int main(){
    int a=30,b=43;


    cout<<"operators in C++"<<endl;
    cout<<"following are the types of operators in C++ ->"<<endl;
    cout<<endl;

    //Arithmetic operators
  cout<<"1. Following are the arithmetic operators in c++ -->"<<endl;
   cout<<"The value of a + b is: "<<a+b<<endl;
    cout<<"The value of a - b is: "<<a-b<<endl;
     cout<<"The value of a * b is: "<<a*b<<endl;
      cout<<"The value of a / b is: "<<a/b<<endl;
       cout<<"The value of a % b is: "<<a%b<<endl;
        cout<<"The value of ++ is: "<<a++<<endl;
       cout<<"The value of -- is: "<<a--<<endl;
      cout<<"The value of  ++a is: "<<++a<<endl;
     cout<<"The value of  --a is: "<<--a<<endl;
    cout<<endl;
     
  //2. Assignment operators
  // int a=23,b=36
  //char d='b'

  //Comparison operators
  cout<<"3. Following are the comparison operators in C++ -->"<<endl;
    cout<<"the value of a == b is : "<< (a==b) <<endl;
     cout<<"the value of a != b is : "<< (a!=b) <<endl;
      cout<<"the value of a >= b is : "<< (a>=b) <<endl;
     cout<<"the value of a <= b is : "<< (a<=b) <<endl;
    cout<<"the value of a > b is : "<< (a>b) <<endl;
  cout<<"the value of a < b is : "<< (a<b) <<endl;
   cout<<endl;

   //Logical operators
     cout<<"4. Following are the Logical operators in c++ -->"<<endl;
      cout<<"the following is AND ((a==b) && (a<b)) operator: "<< ((a==b) && (a<b))<<endl;
       cout<<"the following is OR ((a==b) || (a<b)) operator: "<< ((a==b) || (a<b))<<endl;
      cout<<"the following is NOT  (!(a==b)) operator: "<< (!(a==b))<<endl;  
     cout<<endl;
     
     return 0;
}

