#include<iostream>
using namespace std;
int main()
{
    int day;
    cout<<"enter the day of the week:";
    cin>>day;
    switch(day)
    {
        case 1:
        cout<<"the day is Sunday:";
        break;
        case 2:
        cout<<"the day is Monday:";
        break;
        case 3:
        cout<<"the day is Tuesday:";
        break;
        case 4:
        cout<<"the day is Wednesday:";
        break;
        case 5:
        cout<<"the day is Thursday:";
        break;
        case 6:
        cout<<"the day is friday:";
        break;
        case 7:
        cout<<"the day is saturday:";
        break;
        default:
        cout<<"sorry! mate this is invalid day:";
    }
    return 0;
}