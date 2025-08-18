#include<iostream>
using namespace std;
int mul(int a, int b)
{
    return a*b;
}
float mul(float a, float b)
{
    return a*b;
}
int main()
{
    int x=4,y=6;
    float m=3.4,n=2.2;
    cout<<"the product of the integers value is:"<<mul(x,y)<<endl;
    cout<<"\n";
    cout<<"the product of the float value is :"<<mul(m,n)<<endl;
    cout<<"\n";
    return 0;
}