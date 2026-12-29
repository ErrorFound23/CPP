#include<iostream.h>
#include<conio.h>
class Demo
{
	int a,b;
	int *p;
	public:
	Demo()
	{
		a=0;
		b=0;
		p=NULL;
	}
	Demo(int x,int y)
	{
		a=x;
		b=y;
		p=NULL;
	}
	Demo(Demo &d)
	{
		a=d.a;
		b=d.b;
		p=NULL;
	}
	Demo(int x)
	{
		a=0;
		b=0;
		p=new int;
		*p=x;
	}

	void display()
	{
		cout<<"The value of A is "<<a<<endl;
		cout<<"The value of B is "<<b<<endl;
		if(p!=NULL)
			cout<<"The value of P is "<<*p<<endl<<endl;
	}
	~Demo()
	{
		if(p!=NULL)
			delete p;
	}

};
void main()
{
	clrscr();
	cout<<"-----Default Constructor----"<<endl;
	Demo d1;
	d1.display();
	cout<<"----Parameterized Constructor----"<<endl;
	Demo d2(2,4);
	d2.display();
	cout<<"----Copy Constructor------"<<endl;
	Demo d3(d2);
	d3.display();
	cout<<"----Dynamic Constructor-----"<<endl;
	Demo d4(10);
	d4.display();
	getch();
}
