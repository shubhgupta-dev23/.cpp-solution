#include<iostream>
#include<iomanip>
using namespace std;
int main(){

    /*const int a = 34;
    cout<<"Enter the value of a: "<<a <<endl;

     //int a = 56;  // not change value of a because a is constant (error)
   // cout<<"Enter the value of a is: "<<a<<endl;  */

   // ~~ Manipulating Constants ~~
     
    /* int a = 3 , b = 348 , c = 45775;
   cout<<"The value of a without setw is: "<<a<<endl; 
   cout<<"The value of b without setw is: "<<b<<endl;
   cout<<"The value of c without setw is: "<<c<<endl;
   cout<<endl;
   cout<<"The value of a is: "<<setw(5)<<a<<endl;
  cout<<"The value of b is: "<<setw(5)<<b<<endl;
   cout<<"The value of c is: "<<setw(5)<<c<<endl; */
  
   // ~~ operator precedence ~~
     int a = 5 , b = 7;
     int c  = ((((a * 5) + b) - 56) + 75);
     cout<<c<<endl;
  
   return 0;
}