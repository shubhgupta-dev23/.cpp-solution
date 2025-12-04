#include<iostream>
using namespace std;

    struct employee{
        int eId;
        char favChar;
        float salary;
    };

    // int main(){
    //     struct employee sharsti;
    //     sharsti.eId = 1;
    //     sharsti.favChar = 'c';
    //     sharsti.salary = 1030000;
        
    //   cout<<"The value is "<<sharsti.eId<<endl;
    //   cout<<"The value is "<<sharsti.favChar<<endl;
    //   cout<<"The value is "<<sharsti.salary<<endl;
    //   return 0;
    // }

    union money {
        int rice;
        char car;
        float pounds;
    };
     int main(){
        // struct employee sharsti;
        //   union money m1;
        //   m1.rice = 34;
        //   m1.car = 'c';
        //   cout<<m1.car<<endl;
        //   cout<<m1.rice<<endl;
         
    enum meal {breakfast , lunch , dinner};
   // meal m1 = breakfast;
   meal m1 = lunch;
    cout<<(m1==2)<<endl;
    cout<<lunch;
    cout<<dinner;
    
    
    
    
    
    
    
    }   

