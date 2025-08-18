#include<iostream>
using namespace std;
int add(int a, int b)
{
    return a+b;
}
int add(int a, int b, int c)
{
    return a+b+c;
}
int main()
{
    cout<<"the sum of two numbers is :"<<add(20,30)<<endl;
    cout<<"the sum of three numbers is :"<<add(10, 20,30)<<endl;
    return 0;
}