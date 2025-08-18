#include<iostream>
using namespace std;
int main()
{
    int marks[4]={23, 45,67,89};

    int mathmarks[4];
    mathmarks[0]=2278;
    mathmarks[1]=2456;
    mathmarks[2]=2678;
    mathmarks[3]=2890;
    cout<<"these are math marks:"<<endl;
    cout<<mathmarks[0]<<endl;
    cout<<mathmarks[1]<<endl;
    cout<<mathmarks[2]<<endl;
    cout<<mathmarks[3]<<endl;

    cout<<"this is marks array:"<<endl;
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // //you can change the value of an array element
    // ///cout<<marks[2]<<endl;
    // marks[2]=334;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;
    for(int i=0; i<4; i++){
        cout<<"the value of marks at index is "<<i<<" is "<<marks[i]<<endl;
    }
    return 0;
}   