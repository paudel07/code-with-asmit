#include<iostream>
using namespace std;
int main()
{
    int marks[4];
    marks[0]=23;
    marks[1]=45;
    marks[2]=67;
     marks[3]=89;
//     int i=0;
// while(i<4)
// {
//     cout<<"the value of marks at oop is "<<i<<" is " <<marks[i]<<endl;
//     i++;
// }
// int marks[4]={66,67,68,89};
// int i=0;
// do
// {
//     cout<<"the value of oop marks is "<<i<<" is " <<marks[i]<<endl;
//     i++;
// }
// while(i<4);
//array with pointer

int *p= marks;
// cout<<"the value of marks [0] is "<<*p<<endl;
// cout<<"the value of marks [1] is "<<*(p+1)<<endl;
// cout<<"the value of marks [2] is "<<*(p+2)<<endl;
// cout<<"the value of marks [3] is "<<*(p+3)<<endl;
// for(int i=0; i<4; i++)
// {
//     cout<<"the value of marks"<<i<<"="<<*p<<endl;
//     p++;

//}
cout<<*(p++)<<endl;
cout<<*p<<endl;
cout<<*(++p)<<endl;
return 0;
}