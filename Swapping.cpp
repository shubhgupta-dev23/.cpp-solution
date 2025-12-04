#include<iostream>
using namespace std;

//   int sum(int a, int b){
//   int c  = a + b;
//   return c;
//   }

//   // They will not swap a and b -->
//   void swap(int a, int b){
//     int temp = a;
//     a = b;
//     b = temp;
//   }

//   // call by refrence using function-->
//    void swapPointer(int *a, int *b){
//     int temp = *a;
//     *a = *b;
//     *b = temp;
//    }

   // call by refrence using c++ refrence variable --->
  //int & 
    void swapRefrenceVar(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
   // return a;
   } 

   int main(){
    int x= 4, y = 5;
    cout<<"The value is x of: "<<x<<", The value is y of: "<<y<<endl;
    //cout<<"The sum is: "<<sum(x,y);

   // swap(x,y);//This will "not swap" a and b 
   
    // swapPointer(&x,&y); // this will "swap" a and b using pointer refrence.
      swapRefrenceVar(x,y); // this will "swap" a and b using refrence variable.
   // swapRefrenceVar(x,y) = 34; // this will "swap" a and b using refrence variable and change value of a-
     cout<<"The value is x of: "<<x<<", The value is y of: "<<y<<endl;
   }

