#include <iostream>
using namespace std;
int main(){
    int num1 ,num2;

    cout<<"enter the num1:\n";//'<<' is called insertion operator
    cin>>num1;

    cout<<"enter the num2:\n"; //'>>' is called extraction operator
    cin>>num2;   
                                 
     int sum=num1+num2;
     cout<<"the sum is:"<<sum;
     return 0;
}