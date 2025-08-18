#include<iostream>
using namespace std;
int & swapvariable(int &a, int &b)
{
    int temp=a;
    a=b;
    b=temp;
    return a;
}
int main()
{
    int x=4, y=5;
    cout<<"before swapping the value:"<<x<<"and"<<y<<endl;
    swapvariable(x,y)=77;
    cout<<"after swapping the value:"<<x<<"and"<<y<<endl;
    return 0;
}