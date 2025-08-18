#include <iostream>
using namespace std;
class employee
{
    int id;
    int salary;

public:
    void setid()
    {
        
        cout << "enter the id of employee:";
        cin >> id;
        cout<<"enter the salary of the employee:";
        cin>>salary;
    }
    void getid()
    {
        cout << "the id of this of employee is:" << id << endl;
        cout<<"the salary of this of employee is:"<< salary<<endl;
    }
};
int main()
{
    // employee harry,asmit,rohan,samit;
    // harry.setid();
    // harry.getid();
    employee fb[4];
    for (int i = 0; i < 4; i++)
    {
        fb[i].setid();
        fb[i].getid();
        
    }

    return 0;
} 