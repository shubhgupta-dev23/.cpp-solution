   #include<iostream>
   using namespace std;
      int main(){
        int Age;
        cout<<"Enter your age: ";
        cin>>Age;
        switch(Age){
            case 18:
                cout<<"You are 18 years old."<<endl;
                break;
            case 25:
                cout<<"You are 25 years old."<<endl;
                break;
            case 30:
                 cout<<"You are 30 years old."<<endl;
                 break;
             default:
                 cout<<"Age not listed."<<endl;            

        }
    }