#include<iostream>
using namespace std;
int mul(int a, int b)
{
	return a*b;
}
float mul(float a, float b)
{
	return a*b;
}
int main()
{
	int x,y;
	cout<<"enter the value of x and y:"<<endl;
	cin>>x>>y;
	float m,n;
	cout<<"enter the value of m and n:"<<endl;
	cin>>m>>n;
	cout<<"the product of integer:"<<mul(x,y);
	cout<<"\n";
	cout<<"the product of float:"<<mul(m,n);
	cout<<"\n";
	return 0;
	
}
