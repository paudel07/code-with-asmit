#include<iostream>
using namespace std;
int main(){

int a=3;
int &b=a;
cout<<"normal variable:"<<endl;
cout<<"a="<<a<<"\t"<<"b="<<b<<endl;
b=b+5;
cout<<"a="<<a<<"\t"<<"b="<<b<<endl;
return 0;
}

