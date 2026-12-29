#include<iostream.h>
#include<conio.h>
class Rectangle
{
	float length,width;
	public:
	Rectangle()
	{
		length=1.00;
		width=1.00;
	}
	void setLength(float l)
	{
		if(l>=0.0 && l<=20.0)
			length=l;
		else
			cout<<"Invalid...";
	}
	void setWidth(float w)
	{
		if(w>=0.0 && w<=20.0)
			width=w;
		else
			cout<<"Invalid...";
	}
	float getLength()
	{
		return length;
	}
	float getWidth()
	{
		return width;
	}
	float perimeter()
	{
		return 2*(length+width);
	}
	float area()
	{
		return length*width;
	}

};
void main()
{
	clrscr();
	Rectangle r;
	float l,w;
	cout<<"Enter The Length:=";
	cin>>l;
	cout<<"Enter The Width:=";
	cin>>w;
	r.setLength(l);
	r.setWidth(w);
	cout<<"The Length is "<<r.getLength()<<endl;
	cout<<"The Width is "<<r.getWidth()<<endl;
	cout<<"The Perimeter is "<<r.perimeter()<<endl;
	cout<<"The Area is "<<r.area();
	getch();
}