#include<iostream>
using namespace std;

 inline int product(int a, int b)
{
    return a * b;
}
  int main()
  {
    int a, b;
    cout<<"enterr the value of a and b:";
    cin>>a>>b;
    cout<<"the product of the a and b"<<product(a,b)<<endl;
    return 0;
  }