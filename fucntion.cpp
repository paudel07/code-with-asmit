#include<iostream>
using namespace std;
//prototypingg of function.
int sum(int a, int b);
void greet(void);
int main()
{
    int num1, num2;
    cout<<"enter the first numberr:"<<endl;
    cin>>num1;
    cout<<"entr the second number:"<<endl;
    cin>>num2;
    cout<<"the sum of these two number is:"<<sum(num1,num2)<<endl;
    greet();

    return 0;
}int sum(int a, int b)
{
    int c= a+b;
    return c;
}
void greet()
{
    cout<<"\nHello, welcome to the program!"<<endl;
}