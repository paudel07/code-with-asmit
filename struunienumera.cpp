#include<iostream>
using namespace std;
 
 typedef struct employee
{
    int  eid;
    char favchar;
    float salary;
 }as;
int main()
{
    as asmit;
    asmit.eid=7;
    asmit.favchar='c';
    asmit.salary=120000.3456;
    cout<<"the value of employee  id is "<<asmit.eid<<endl;
    cout<<"the value of favourite character is "<<asmit.favchar<<endl;
    cout<<"the value of employee salary is "<<asmit.salary<<endl;
    return 0;
}

//
//    return 0;
//}  
// int main()
// {
//     enum Meal{breakfast, lunch, dinner};
//     Meal m1=lunch;
//     cout<<(m1==2)<<endl;
//     // cout<<breakfast<<endl;
//     // cout<<lunch<<endl;
//     // cout<<dinner<<endl;
//     return 0;
// }