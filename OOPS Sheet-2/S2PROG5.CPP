#include<iostream.h>
#include<conio.h>
class Demo
{
	int n;
	public:
	Demo()
	{
		n=10;
	}
	inline int inlineFunc()
	{
		return n*n;
	}
	void display()
	{
		cout<<"Inline Function Result: "<<inlineFunc()<<endl;
	}
};
void main()
{
	clrscr();
	Demo d1;
	d1.display();
	getch();
}