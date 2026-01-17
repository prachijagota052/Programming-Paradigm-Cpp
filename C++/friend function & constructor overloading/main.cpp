#include<iostream>
#include<sstream>
using namespace std;

class complex{
    float real,imag;
    public:
        complex()
        {
            real=0;
            imag=0;
        }
        complex(float r)
        {
            real=r;
            imag=0;
        }
        complex(float r,float i)
        {
            real=r;
            imag=i;
        }
        friend void sum(complex c1,complex c2);
};

void sum(complex c1,complex c2)
{
    //obj.setvalue();
    stringstream ss;
    ss<<"Sum : "<<c1.real+c2.real<<"+i"<<c1.imag+c2.imag;
    cout<<ss.str();
}

int main()
{   
    complex c1(3,4);     //empty so no ()
    complex c2(7,8);
    sum(c1,c2);     //its a friend function so no need to make obj to use it
    return 0;
}