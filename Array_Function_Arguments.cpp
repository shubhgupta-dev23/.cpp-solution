#include <iostream>
using namespace std;

class Employee
{
  int Id;
  int salary;

public:
  void setId(void)
  {
    salary = 122;
    cout << "Enter the id of Employee: ";
    cin >> Id;
  }
  void getId(void)
  {
    cout << "The id of this employee is " << Id << endl;
  }
};

int main()
{
  //    Employee rudra , rohan , lovish , shruti;
  //    rudra.setId();
  //    rudra.getId();

  Employee fb[10];
  for (int i = 0; i < 10; i++)
  {
    fb[i].setId();
    fb[i].getId();
  }
  return 0;
}