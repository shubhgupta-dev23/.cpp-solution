#include<iostream>
using namespace std;
 
    int main(){
        int age;
        cout<<"Enter your age: "<<endl;
         cin>>age;
         // ~~ Selection control structure : if-else
          if(age<18) {
             cout<<"you can not fill the form because your age is less then 18"<<endl;
          }
          else if(age==18){
            cout<<"waiting only two months and you can fill the form"<<endl;
          }
          else if(age>=35){
            cout<<"you can not fill the form bacause your age is more then 35"<<endl;
          }
          else{
            cout<<"you can fill the form"<<endl;
          }
        }
    