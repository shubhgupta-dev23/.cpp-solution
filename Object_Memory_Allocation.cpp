#include <iostream>
using namespace std;

class shop
{
    int itemID[100];
    int itemPrice[100];
    int Counter;

public:
    void initCounter(void) { Counter = 0; }
    void setPrice(void);
    void DisplayPrice(void);
};
void shop::setPrice(void)
{
    cout << "Enter ID of your item no " << Counter + 1 << ": ";
    cin >> itemID[Counter];
    cout << "Enter Price of your item: ";
    cin >> itemPrice[Counter];
    Counter++;
}
void shop ::DisplayPrice(void)
{
    for (int i = 0; i < Counter; i++)
    {
        cout << "The Price of item with ID " << itemID[i] << " is " << itemPrice[i] << endl;
    }
}

int main()
{
    shop Dukaan;
    Dukaan.initCounter();
    Dukaan.setPrice();
    Dukaan.setPrice();
    Dukaan.setPrice();
    Dukaan.DisplayPrice();
    return 0;
}