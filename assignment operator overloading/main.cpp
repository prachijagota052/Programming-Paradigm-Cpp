#include<iostream>
using namespace std;
class sample
{
    int s;
    public:
    sample()
    {
        s=0;
    }
    sample(int a)
    {
        s=a;
    }
    void operator=(sample s1)
    {
        s=s1.s;
    }
    void operator+=(sample s2)
    {
        s=s+s2.s;
    }
    void display()
    {
        cout<<"Output : "<<s;
    }
};
int main()
{
    sample s3,s4(6),s5(7);
    s3=s4;
    cout<<endl<<"Sample s3 : "<<endl;
    s3.display();
    s5+=s4;
    cout<<endl<<"Sample s4 : "<<endl;
    s4.display();
    cout<<endl<<"Sample s5 : "<<endl;
    s5.display();
    cout<<endl<<"Sample s4 : "<<endl;
    s4.display();
}