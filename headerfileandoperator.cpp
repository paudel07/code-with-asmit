
//there are two types of header files:
//1 system header files:it comes with the compiler
#include<iostream>
//2 user defined user header:it is writter by the programmer


using namespace std;

int main()
{
    int a=8, b=9;
    //int num1, num2;
    //cout<<"enter the number first:";
    //cin>>num1;
    //cout<<"enter the number second";
    //cin>>num2;
    //cout<<"the sum of two number is:"<<num1+num2;

cout<<"operator in c++:"<<endl;
cout<<"following are the types of the operators in c++"<<endl;
//Arithmetic operators
cout<<"the value of a+b is "<<a+b<<endl;
cout<<"the value of a-b is "<<a-b<<endl;
cout<<"the value of a*b is "<<a*b<<endl;
cout<<"the value of a/b is "<<a/b<<endl;
cout<<"the value of a++ is "<<a++<<endl;
cout<<"the value of a-- is "<<a--<<endl;
cout<<"the value of ++a is "<<++a<<endl;
cout<<"the value of --a is "<<--a<<endl;
cout<<endl;

// Asssignment operator
//int a=3, b=9;
//it assigns the value to variables;


//comparisonn operators
cout<<"following are the comparison operators in c++:"<<endl;
cout<<"the value of a == b is:"<<(a==b)<<endl; // this is equal
cout<<"the value of a > b is:"<<(a>b)<<endl; //this is greater
cout<<"the value of a < b is:"<<(a<b)<<endl;  //this is lower
cout<<"the value of a <= b is:"<<(a<=b)<<endl;  //this is less than and equal to
cout<<"the value of a >= b is:"<<(a>=b)<<endl; // this is greaterr and eaual
cout<<"the value of a != b is:"<<(a!=b)<<endl;// this is not equal to
cout<<endl;

// logical operators
cout<<"the following are logical operrators is:"<<endl;
cout<<"the value of this logical AND operator is"<<(a==b && a<b)<<endl; // this is logical and operator
cout<<"the value of this logical OR is:"<<(a==b || (a<b))<<endl; // this is logical or operator
cout<<"the value of this logical NOT is:"<<!(a==b)<<endl;


    return 0;
}