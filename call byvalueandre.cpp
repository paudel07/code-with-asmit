#include<iostream>
using namespace std;  

int sum(int a, int b)
{
    int c=a+b;
    return c;
}// this is not swap 
void swap(int* a, int* b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x=4, y=5;
    ///cout<<"the suum of 4 and 5 is "<<sum(a, b);
    cout<<"before swap the values of "<<x<<" and "<<y<<endl;
    swap(&x,&y);
    cout<<"after swap the values of "<<x<<" and "<<y<<endl;
    return 0;
}