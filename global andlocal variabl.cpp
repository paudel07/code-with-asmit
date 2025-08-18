#include<iostream>
using namespace std;
int local=45;
void sum()
{
	int a;
	cout<<local;
}
int main()
{
	int local=9;
	local=78;
	//bool b=true;
	//cout<<"the local variable is:"<<local;
	//7sum();
	//cout<<local<<b;
	cout<<"the size of 34.4 is:"<<sizeof(34.4);
	cout<<"the size of 34.4is:"<<sizeof(34.4f);
	cout<<"the size of 34.4is:"<<sizeof(34.4l);
	return 0;
}
