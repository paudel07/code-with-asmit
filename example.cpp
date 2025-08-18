#include <iostream>
using namespace std;
class employee
{
    int roll;
    char name[20];
    static int count;
    public:
    void setdata()
    {
        cout<<"enter roll and name:"<<endl;
        cin>>roll>>name;
        count++;
    }
    //static data member
     // void getdata()
     //static member
     static void getdata()
    {
        cout<<"count"<<count<<endl;
    }
};
int employee:: count=0;
int main()
{
    employee asmit, samit;
    //asmit.setdata();
    asmit.getdata();
    employee::getdata();

    //samit.setdata();
    samit.getdata();
   employee::getdata(); 
    
    return 0;
}