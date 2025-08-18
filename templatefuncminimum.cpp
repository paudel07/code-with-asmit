//finding the minimum of two values  of different types of using template function
#include<iostream>
using namespace std;
template<class T, class U>
T GetMin(T a, U b)
{
	T result;
	result=(a<b)? a:b;
	return (result);
}
int main()
{
	cout<<"ASMIT PAUDEL:"<<endl;
	int x=5, r;
	long y=9;
	r=GetMin(x,y);
	cout<<"smaller of two numbers is::"<<r<<endl;
	return 0;
}
