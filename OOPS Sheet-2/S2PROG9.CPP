#include<iostream.h>
#include<conio.h>
class Complex
{
	int i,r;
	public:
	Complex()
	{
	}
	Complex(int a,int b)
	{
		i=a;
		r=b;
	}
	Complex operator +(Complex c)
	{
		Complex temp;
		temp.i=i+c.i;
		temp.r=r+c.r;
		return temp;
	}
	Complex operator -(Complex c)
	{
		Complex temp;
		temp.i=i-c.i;
		temp.r=r-c.r;
		return temp;
	}
	Complex operator *(Complex c)
	{
		Complex temp;
		temp.i=i*c.i;
		temp.r=r*c.r;
		return temp;
	}
	Complex operator /(Complex c)
	{
		Complex temp;
		temp.i=i/c.i;
		temp.r=r/c.r;
		return temp;
	}
	void operator ==(Complex c)
	{
		if(i==c.i && r==c.r)
			cout<<"Eqaual"<<endl;
		else
			cout<<"Not Equal"<<endl;

	}
	void operator !=(Complex c)
	{
		if(i!=c.i && r!=c.r)
			cout<<"Not Eual"<<endl;
		else
			cout<<"Equal"<<endl;
	}
	void operator =(Complex c)
	{
		i=c.i;
		r=c.r;
	}
	void display()
	{
		cout<<i<<" "<<r<<endl;
	}
};
void main()
{
	clrscr();
	Complex c1(10,20),c2(10,20),c3,c4,c5,c6,c7;
	c3=c1+c2;
	cout<<"The Addition is...."<<endl;
	c3.display();
	c4=c2-c1;
	cout<<"The Subtraction is...."<<endl;
	c4.display();
	c5=c1*c2;
	cout<<"The Multiplication is..."<<endl;
	c5.display();
	c6=c2/c1;
	cout<<"The Division is..."<<endl;
	c6.display();
	cout<<"Comparing two objects are equal..."<<endl;
	c1==c2;
	cout<<"Comparing two objects are not equal.."<<endl;
	c1!=c2;
	c7=c1;
	cout<<"Assigning the value..."<<endl;
	c7.display();
	getch();
}