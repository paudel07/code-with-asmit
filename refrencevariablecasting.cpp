#include<iostream>
using namespace std;
int c=45;
int main()
{
    //int a,b,c;
    //cout<<"enter the value of a:"<<endl;
    //cin>>a;
    ///cout<<"enter the value of b:"<<endl;
   // cin>>b;
   // c=a+b;
   /// cout<<"the sum is:"<<c;
  //  cout<<"the global c is:"<<::c<<endl; // using scope resolution operator to access global variable
    
  ////** long double and float */
  //float d=34.5;
  // long double e=34.4;
   //cout<<"the value of d is:"<<d<<endl;
   //cout<<"the value of e is:"<<e<<endl;

  // cout<<"the size of 34.4 is :"<<sizeof(34.4)<<endl;
  // cout<<"the size of 34.4f is :"<<sizeof(34.4f)<<endl;
  // cout<<"the size of 34.4F is :"<<sizeof(34.4F)<<endl;
  // cout<<"the size of 34.4l is :"<<sizeof(34.4l)<<endl;
  // cout<<"the size of 34.4L is :"<<sizeof(34.4L)<<endl;

///refrence   
   float x=45;
   float &y = x;
   cout<<x<<endl;
   cout<<y<<endl;

   ////// ***** type casting //////////
int a=45;
float b=45.67;
cout<<"the value of a is :"<<a<<endl;
cout<<"the value of b is :"<<(int)b<<endl; // implicit type casting
int d= int(b); // explicit type casting


    return 0;
}