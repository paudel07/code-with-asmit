/////*** refrence variable and normal variable *
#include<iostream>
using namespace std;
int main()
{///normal variabel
    int a=4;
    int b=a;
    cout<<"the value of a and b is:"<<a<<"\t"<<b<<endl;
    b=b+4;
    cout<<"the value of a and b is:"<<a<<"\t"<<b<<endl;
    // refrence variable
    int x=5;
    int &y=x;
    cout<<"the value of x is :"<<x<<"\t"<<"the value of y is:"<<y<<endl;
    y=4+5;
     cout<<"the value of x is :"<<x<<"\t"<<"the value of y is:"<<y<<endl;

     /// type casting

     int c,d;
     float e;
     cout<<"enter the two values of:";
     cin>>c>>d;
     e=c/d;
     cout<<"the result without casting is:"<<e;
     e=float(c)/d;
     cout<<"the result with casting is:"<<e;
    return 0;
}