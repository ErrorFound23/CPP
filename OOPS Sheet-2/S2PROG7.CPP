#include<iostream.h>
#include<conio.h>
class RationalNumber
{
	int num,den;
	public:
	RationalNumber(int n=0,int d=1)
	{
		if(d==0)
		{
			cout<<"Denominator Cannot be 0";
			num=0;
			den=1;
		}
		else
		{
			num=n;
			den=d;
			simplify();
		}
	}
	void simplify()
	{
		int a=num;
		int b=den;
		if(a<0)
			a=-a;
		if(b<0)
			b=-b;
		while(b!=0)
		{
			int temp=b;
			b=a%b;
			a=temp;
		}
		num=num/a;
		den=den/a;
		if(den<0)
		{
			num=-num;
			den=-den;
		}
	}
	RationalNumber operator +(RationalNumber r)
	{
		RationalNumber temp;
		temp.num=num*r.den+r.num*den;
		temp.den=den*r.den;
		temp.simplify();
		return temp;
	}
	RationalNumber operator -(RationalNumber r)
	{
		RationalNumber temp;
		temp.num=num*r.den-r.num*den;
		temp.den=den*r.den;
		temp.simplify();
		return temp;
	}
	RationalNumber operator *(RationalNumber r)
	{
		RationalNumber temp;
		temp.num=num*r.num;
		temp.den=den*r.den;
		temp.simplify();
		return temp;
	}
	RationalNumber operator /(RationalNumber r)
	{
		RationalNumber temp;
		temp.num=num*r.den;
		temp.den=den*r.num;
		temp.simplify();
		return temp;
	}
	int operator >(RationalNumber r)
	{
		if(num*r.den>r.num*den)
			return 1;
		return 0;
	}
	int operator <(RationalNumber r)
	{
		if(num*r.den<r.num*den)
			return 1;
		return 0;
	}
	int operator ==(RationalNumber r)
	{
		if(num*r.den==r.num*den)
			return 1;
		return 0;
	}
	int operator !=(RationalNumber r)
	{
		if(num*r.den!=r.num*den)
			return 1;
		return 0;
	}
	void display()
	{
		cout<<num<<" / "<<den<<endl;
	}
};
void main()
{
	clrscr();
	RationalNumber r1(2,4),r2(12,16),r3,r4,r5,r6;
	cout<<"r1 = ";
	r1.display();
	cout<<"r2 = ";
	r2.display();
	r3=r1+r2;
	cout<<"Addition = ";
	r3.display();
	r4=r2-r1;
	cout<<"Subtraction = ";
	r4.display();
	r5=r2*r1;
	cout<<"Multiplication = ";
	r5.display();
	r6=r2/r1;
	cout<<"Division = ";
	r6.display();
	if(r1>r2)
		cout<<"r1 is grater.."<<endl;
	else
		cout<<"r2 is grater.."<<endl;
	if(r1<r2)
		cout<<"r1 is less.."<<endl;
	else
		cout<<"r2 is less.."<<endl;
	if(r1==r2)
		cout<<"equal.."<<endl;

	if(r1!=r2)
		cout<<"not equal.."<<endl;

	getch();
}