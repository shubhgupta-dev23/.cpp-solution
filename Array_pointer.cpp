#include<iostream>
using namespace std;
int main() {
    int marks[] = {23,45,67,89,65};
    
    int Mathmarks[4] ;
    cout<<"these no. are Mathmarks: "<<endl; 
    Mathmarks[0] = 454; 
    Mathmarks[1] = 3674; 
    Mathmarks[2] = 2543; 
    Mathmarks[3] = 1984; 
    // cout<<Mathmarks[0]<<endl;
    // cout<<Mathmarks[1]<<endl;
    // cout<<Mathmarks[2]<<endl;
    // cout<<Mathmarks[3]<<endl;
   
    //  marks[3] = 465; // array value update -
    // cout<<"\nthese no. are marks: "<<endl; 
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;
    // cout<<marks[4]<<endl;

    for (int i = 0; i < 5; i++)
    {
       cout<<"the Mathmarks "<<i<<" is " <<Mathmarks[i]<<endl;
    }

    int *p = marks;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;
    // cout<<"The value of *p is "<<*p<<endl;
    // cout<<"The value of *(p+1) is "<<*(p+1)<<endl;
    // cout<<"The value of *(p+2) is "<<*(p+2)<<endl;
    // cout<<"The value of *(p+3) is "<<*(p+3)<<endl;
    
    return 0;
}