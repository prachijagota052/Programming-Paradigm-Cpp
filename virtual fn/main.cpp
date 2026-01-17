#include<iostream>
using namespace std;
class base{
    public:
    void display()
    {
        cout<<"Display base\n";
    }
    virtual void show()
    {
        cout<<"show base\n";
    }
    
};

class derived:public base
{
    public:
    void display()
    {
        cout<<"Display derived\n";
    }
    void show()
    {
        cout<<"show derived\n";
    }
    
};

int main()
{
    base b;
    derived d;
    base *bptr;
    cout<<"\nbptr points to base\n";
    bptr=&b;
    bptr->display();
    bptr->show();
    cout<<"\nbptr points to derived\n";
    bptr=&d;
    bptr->display();        //points to base as its display is not virtual fn
    bptr->show();       
    
    return 0;
}