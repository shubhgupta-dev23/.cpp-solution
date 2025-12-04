#include<iostream>
using namespace std;

     /* int c = 35;  //global variable 
    
 int main(){       // Local Variable
       
      // ~~ Built in data types ~~
       int a , b , c;
         cout<<"Enter the value of a: ";
            cin>>a;
         cout<<"Enter the value of b: ";
           cin>>b;
           c= a + b;
         cout<<"The Sum is c: "<<c <<endl;
         cout<<"The global c is : "<< ::c; // :: is called scope resolution operator  */

      int main(){
           
        /*  // ~~ Float , Double and Long Double Literals ~~
            float d = 38.6F;  // 'F' or 'f' is suffix for float literals
            long double s = 38.6L;  //'L' or 'l' is suffix for long double literals
              cout<<"The size of 38.6 is : "<<sizeof(38.6)<<endl; 
               cout<<"The size of 38.6F is : "<<sizeof(38.6F)<<endl; 
                cout<<"The size of 38.6L is : "<<sizeof(38.6L)<<endl; 
                 cout<<"The size of 38.6f is : "<<sizeof(38.6f)<<endl;  
                cout<<"The size of 38.6l is : "<<sizeof(38.6l)<<endl; 
               cout<<"\nThe value of d is : "<<d<<endl << " The value of s is : "<<s;
              cout<<endl;  */

            /*  // ~~ Reference Variables ~~
                
               int x = 455;
               int & y = x;  // y is reference variable to x
                   cout<<x<<endl;
                   cout<<y<<endl; */
      
            // ~~ TypeCasting ~~
               
             int a =56;
               float b = 34.89;
                cout<<"the value of a is : "<<(float)a<<endl;
                cout<<"the value of a is : "<<float(a)<<endl;

                  cout<<"The value of b is : "<<(int)b<<endl;
                cout<<"The value of b is : "<<int(b)<<endl;    
                int c = int(b);

                cout<<"The expression is : " << a + b <<endl;
                cout<<"The expression is : " << a + (int) b <<endl;
                cout<<"The expression is : " << a + int (b) <<endl;
      
                }

 
         