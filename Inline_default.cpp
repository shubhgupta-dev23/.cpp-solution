#include<iostream>
using namespace std;
 int product (int a , int b ){
    // Not recommeded  to use below lines with inline functions
   // static int c =0; // This excutes only Once 
   // c = c+1;   // Next time this functoin is run , the value c will e retained. 
   return a*b;   //  return a*b+c;
}

float MoneyRecieved(int CurrentMoney, float factor = 1.04){
    return CurrentMoney * factor;
}
int main() {
    int a,b;
  //  cout<<"The value of a and b: ";
    //cin>>a>>b;
 //  cout<<"The value of product : "<<product(a,b)<<endl;
    int Money = 200000;
    cout<<"If you have "<<Money<<" Rs/- in your banck account receive "<<MoneyRecieved(Money)<<" Rs/- after one year."<<endl;
    cout<<"For VIP : If you have "<<Money<<" Rs/- in your banck account receive "<<MoneyRecieved(Money,1.1)<<" Rs/- after one year";
    return 0;
}