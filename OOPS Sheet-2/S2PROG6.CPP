#include<iostream.h>
#include<conio.h>
class Collection
{
	int arr[10];
	int n;
	public:
	void input()
	{
		cout<<"Enter the total number of elements: ";
		cin>>n;
		for(int i=0;i<n;i++)
		{
			cout<<"Enter the value of array element: ";
			cin>>arr[i];
		}
	}
	int operator [](int pos)
	{
		for(int i=0;i<n-1;i++)
		{
			for(int j=i+1;j<n;j++)
			{
				if(arr[i]<arr[j])
				{
					int temp=arr[i];
					arr[i]=arr[j];
					arr[j]=temp;
				}
			}
		}
		return arr[pos-1];
	}
	void display()
	{
		for(int i=0;i<n;i++)
		{
			cout<<"The value of array element is: "<<arr[i]<<endl;
		}
	}
};
void main()
{
	clrscr();
	Collection c;
	c.input();
	c.display();
	cout<<"The Largest value is "<<c[1]<<endl;
	cout<<"The Second Largest value is "<<c[2]<<endl;
	cout<<"The Third Largest value is "<<c[3]<<endl;
	getch();
}