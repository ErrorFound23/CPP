
#include<iostream.h>
#include<conio.h>
#include<string.h>

class HugeInteger
{
    int digit[40];
    public:
    void inputHugeInteger()
    {
	char s[41];
	int i;
        cout<<"Enter Number: ";
        cin>>s;
	for(i=0;i<40;i++)
            digit[i]=0;
        int j=0;
	for(i=strlen(s)-1;i>=0;i--)
        {
            digit[j]=s[i]-'0';
            j++;
        }
    }
    void outputHugeInteger()
    {
        int i=39;
        while(i>0 && digit[i]==0)
            i--;
        for(;i>=0;i--)
            cout<<digit[i];
    }
    void addHugeIntegers(HugeInteger h)
    {
        int result[40];
	int carry=0,sum;
	int i;
	for(i=0;i<40;i++)
        {
            sum=digit[i]+h.digit[i]+carry;
            result[i]=sum%10;
            carry=sum/10;
        }
        cout<<"\nAddition = ";
	i=39;
	while(i>0 && result[i]==0)
	    i--;
	for(;i>=0;i--)
	    cout<<result[i];
    }

    void subtractHugeIntegers(HugeInteger h)
    {
	int result[40];
	int borrow=0,sub;
	int i;
	for(i=0;i<40;i++)
	{
	    sub=digit[i]-h.digit[i]-borrow;
	    if(sub<0)
	    {
		sub=sub+10;
		borrow=1;
	    }
	    else
		borrow=0;
	    result[i]=sub;
	}
	cout<<"\nSubtraction = ";
	i=39;
	while(i>0 && result[i]==0)
	    i--;
        for(;i>=0;i--)
            cout<<result[i];
    }
    void isEqualTo(HugeInteger h)
    {
        for(int i=0;i<40;i++)
        {
            if(digit[i]!=h.digit[i])
            {
                cout<<"\nNumbers are Not Equal";
                return;
            }
        }
        cout<<"\nNumbers are Equal";
    }
    void isNotEqualTo(HugeInteger h)
    {
        for(int i=0;i<40;i++)
        {
            if(digit[i]!=h.digit[i])
            {
                cout<<"\nNumbers are Not Equal";
                return;
            }
        }
        cout<<"\nNumbers are Equal";
    }
    void isGreaterThan(HugeInteger h)
    {
        for(int i=39;i>=0;i--)
        {
            if(digit[i]>h.digit[i])
            {
                cout<<"\nFirst Number is Greater";
                return;
            }
            else if(digit[i]<h.digit[i])
            {
                cout<<"\nFirst Number is Not Greater";
                return;
            }
        }
        cout<<"\nBoth Numbers are Equal";
    }
    void isLessThan(HugeInteger h)
    {
        for(int i=39;i>=0;i--)
        {
            if(digit[i]<h.digit[i])
            {
                cout<<"\nFirst Number is Smaller";
                return;
            }
            else if(digit[i]>h.digit[i])
            {
                cout<<"\nFirst Number is Not Smaller";
                return;
            }
        }
        cout<<"\nBoth Numbers are Equal";
    }
    void isGreaterThanOrEqualTo(HugeInteger h)
    {
        for(int i=39;i>=0;i--)
        {
            if(digit[i]>h.digit[i])
            {
                cout<<"\nFirst Number is Greater Than Or Equal";
                return;
            }
            else if(digit[i]<h.digit[i])
            {
                cout<<"\nFirst Number is Not Greater Than Or Equal";
                return;
            }
        }
        cout<<"\nBoth Numbers are Equal";
    }
    void isLessThanOrEqualTo(HugeInteger h)
    {
        for(int i=39;i>=0;i--)
        {
            if(digit[i]<h.digit[i])
            {
                cout<<"\nFirst Number is Less Than Or Equal";
                return;
            }
            else if(digit[i]>h.digit[i])
            {
                cout<<"\nFirst Number is Not Less Than Or Equal";
                return;
            }
        }
        cout<<"\nBoth Numbers are Equal";
    }
    void isZero()
    {
        for(int i=0;i<40;i++)
        {
            if(digit[i]!=0)
            {
                cout<<"\nNumber is Not Zero";
                return;
            }
        }
        cout<<"\nNumber is Zero";
    }
};
void main()
{
    clrscr();
    HugeInteger h1,h2;
    cout<<"-----First Number-----"<<endl;
    h1.inputHugeInteger();
    cout<<"-----Second Number-----"<<endl;
    h2.inputHugeInteger();
    cout<<"\nFirst Number = ";
    h1.outputHugeInteger();
    cout<<"\nSecond Number = ";
    h2.outputHugeInteger();
    cout<<"\n\n-----Addition and Subtraction-----";
    h1.addHugeIntegers(h2);
    h1.subtractHugeIntegers(h2);
    cout<<"\n\n-----Comparison-----";
    h1.isEqualTo(h2);
    h1.isNotEqualTo(h2);
    h1.isGreaterThan(h2);
    h1.isLessThan(h2);
    h1.isGreaterThanOrEqualTo(h2);
    h1.isLessThanOrEqualTo(h2);
    cout<<"\n\n-----Zero Checking-----";
    h1.isZero();
    getch();
}

  