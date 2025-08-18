#include<iostream>
using namespace std;
int main()
{
    //what is pointer?
    // a pointer is a variable that stores the memory address of another variable.
    int a=5;
    int *b =  &a;
    //& address of operator;
    
    cout<<"the address of a is:"<<&a<<endl;
    // ** dereference of operator;
    cout<<"the value of address bis:"<<*b<<endl;

    //pointer to pointer
    int **c=&b;
    cout<<"the address of b is "<<&b<<endl;
    cout<<"the address of b is"<<c<<endl;
    cout<<"the value at address of c is "<<*c<<endl;
    cout<<"the value at address value at (value at c) is "<<**c<<endl;
    return 0;
}