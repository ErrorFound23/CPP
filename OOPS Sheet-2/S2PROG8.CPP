#include<iostream.h>
#include<conio.h>
class matrix
{
	public:
	void operator <<(ostream &cout)
	{
		cout<<"Hello World";
	}
};
void main()
{
	clrscr();
	matrix m1;
	m1<<cout;
	getch();
}