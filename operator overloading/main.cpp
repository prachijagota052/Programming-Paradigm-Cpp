#include<iostream>
using namespace std;

class complex
{
    int real,imag;
    public:
    complex()
    {
        imag=0;real=0;
    }
    complex(int r)
    {
        imag=0;real=r;
    }
    complex(int i,int r)
    {
        imag=i;real=r;
    }
    void operator++()
    {
        ++real;
        ++imag;
    }
    complex operator++(int)
    {
        complex temp = *this;   //important
        real++;
        imag++;
        return temp;
    }
    void operator +(complex c)
    {
        int sumReal,sumImag;
        sumReal=real+c.real;
        sumImag=imag+c.imag;
        cout<<sumReal<<"+i"<<sumImag;
    }
    void display()
    {
        cout<<real<<"+i"<<imag;
    }
    
};

class number
{
    
    public:
    int num;
    number(int r)
    {
        num=r;
    }
    bool operator< (number n)
    {
        if(num<n.num)
            return true;
        else 
            return false;
    }
    
};
int main()
{
    int ch;
    complex c1(4,5);
    complex c2(2);
    complex c3;
    number n1(85);
    number n2(63);
    cout<<"Choose\n1.prefix increment a complex number.\n2.postfix increment a complex number.\n3.Add two complex numbers\n4.tell which number is smaller\nEnter: ";
    cin>>ch;
    switch(ch)
    {
        case 1:
        ++c1;
        c1.display();
        break;
        case 2:
        c1++;
        c1.display();
        break;
        case 3:
        c1+c2;
        break;
        case 4:
        if(n1<n2)
        {
            cout<<n1.num<<" is less than "<<n2.num;
        }
        else{
            cout<<n1.num<<" is greater than or equal to "<<n2.num;
        }
        break;
        default:
        cout<<"Invalid Input";
    }

    return 0;
}