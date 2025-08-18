// #include<iostream>
// using namespace std;
// float moneyreceived(int current_money, float factor=1.04)
// {
//     return current_money*factor;
// }
// int main()
//     {
//         int a,b;
//         cout<<"enter the value of a:";
//         cin>>a;
//         cout<<"enter the value of b:";
//         cin>>b;
//         int money=100000;
//         cout<<"if you have"<<money<<"rs in your bank acc you will received"<<moneyreceived(money)<<"rs after one year";
// return 0;
//     }


#include<iostream>
using namespace std;
int divide(int a, int b=2)
{
    int r;
    r=a/b;
    return r;
}
int main()
{
    cout<<divide(12)<<endl;
    cout<<divide(20,4)<<endl;
    return 0;
}
