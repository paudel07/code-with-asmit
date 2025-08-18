#include<stdio.h>
#include<iostream>
using namespace std;
int main()
{
    int *ptr= new int;
    *ptr=50;
    cout<<"the valuw of ptr"<<*ptr<<endl;
    delete ptr;
    return 0;
}