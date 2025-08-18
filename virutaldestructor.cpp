//virtual destructors polymphormsim
#include<iostream>
using namespace std;
class Base1
{
	public:
		virtual ~Base1()
		{
			cout<<"~Base1()\n";
		}
};
class Derived1: public Base1
{
	public:
		~Derived1(){
			cout<<"~Derived1()\n";
		}
};
int main()
{
	cout<<"SAMIT NEUPANE:"<<endl;
	Base1 *bp=new Derived1;
	delete bp;
	return 0;
	
}
