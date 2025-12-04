#include<iostream>
 using namespace std;
  int glo=6; // glo is global variable.
  void sum(){
         int a;
            cout<<"the glo value : "<<glo;
   }
    int main(){   // Local Variable 
        int a=10, b=50;
        float pi=3.14;
        char c='a';
        bool is_true=true;
        cout<<"This is a simple variable program" <<"\nThe value of a:"<<a;
        cout<<"\nThe value of b:"<<b <<endl;
        
        sum();
        cout<<glo<<is_true;
    return 0;
    }  
