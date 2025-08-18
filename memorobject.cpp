#include <iostream>
using namespace std;
class shop
{
    int itemid[100];
    int itemprice[100];
    int counter;

public:
    void initcounter(void)
    {
        counter = 0;
    }
    void setprice(void);
    void displayprice(void);
};
void shop::setprice(void)
{
    cout << "enter  id of your  item" << counter+1<< endl;
    cin >> itemid[counter];
    cout << "enter price of your item" << endl;
    cin >> itemprice[counter];
    counter++;
}
void shop::displayprice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "the price of item with id" << itemid[i] << "is" << itemprice[i] << endl;
    }
}

int main()
{
    shop dhukan;
    dhukan.initcounter();
    for(int i=0; i<3; i++)
    {
        dhukan.setprice();
    }
    // dhukan.setprice();
    // dhukan.setprice();
    // dhukan.setprice();
    dhukan.displayprice();
    return 0;
}  