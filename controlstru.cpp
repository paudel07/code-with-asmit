#include<iostream>
using namespace std;
int main()
{
    int age;
    
    //cout<<"this is control structure:";
    cout<<"tell me your age:";
    cin>>age;
    if((age<18) && (age>0))
    {
        cout<<"you can not give vote:";

    }
    else if(age==18)
    {
        cout<<"you are eligible to vote for first time:";
    }
else if(age<1)    
{
    cout<<"you are not the born yet:";
}
else{
        cout<<"you are eligible to vote for many times:"; 
    }
    return 0;
}