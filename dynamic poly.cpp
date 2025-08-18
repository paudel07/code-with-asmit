//dynamic polymorphism
#include<iostream>
using namespace std;
class A
{
	public:
		virtual void show()
		{
			cout<<"THIS IS CLASS A\n";
		}
};
class B: public A
{
	public:
		void show()
		{
			cout<<"THIS IS CLASS B\n";
		}
};
	class C: public A
{
	public:
		void show()
		{
			cout<<"THIS IS CLASS C \n";
		}
};
int main()
{
	cout<<"SAMIT NEUPANE:"<<endl;
	A *p,a;
	B b;
	C c;
	p=&b;
	p->show();
	p=&c;
	p->show();
	p=&a;
	p->show();
	return 0;
	
	
}
	
	
