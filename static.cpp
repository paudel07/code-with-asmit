#include <iostream>
using namespace std;
class employee
{///static data member
    int id;
    static int count;
public:
    void setdata()
    {
        cout<<"enter the id"<<endl;
        cin >> id;
        count++;
    }
    void getdata()
    {
        cout <<"the id of this employee is"<< id<<" and this is employee number"<<count<<endl;
    }
    // static member function
    static void getcount()
    {
        cout << "the value of count is:" <<count << endl;
    }
};
int employee::count;///default value is zero
int main()
{
employee asmit,samit,bhumi;
asmit.setdata();
asmit.getdata();
employee::getcount();

samit.setdata();
samit.getdata();
employee::getcount();

bhumi.setdata();
bhumi.getdata();
employee::getcount();

return 0;
}
