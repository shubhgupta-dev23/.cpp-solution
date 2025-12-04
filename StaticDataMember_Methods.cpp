#include <iostream>
using namespace std;
class Employee
{
    int ID;
    static int count;

public:
    void setData(void)
    {
        cout << "Enter the ID: ";
        cin >> ID;
        count++;
    }
    void getData(void)
    {
        cout << "The ID of this employee is " << ID << "," << " and this is employee number "
             << count << endl;
    }
    static void getCount(void)
    {
        cout << "the value of count is " << count << endl;
    }
};

int Employee ::count ; // Default value 0
int count;
int main()
{
    Employee Srajan, Sagar, Shivam;
    //  Srajan.ID = 1;
    //  Srajan.Count = 1; // can't do this as id and count are private

    Srajan.setData();
    Srajan.getData();
    Employee ::getCount();

    Sagar.setData();
    Sagar.getData();
    Employee ::getCount();

    Shivam.setData();
    Shivam.getData();
    Employee ::getCount();

    return 0;
}