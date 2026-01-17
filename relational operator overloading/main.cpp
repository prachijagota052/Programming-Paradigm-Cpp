#include<iostream>
using namespace std;
class Distance{
    int feet;
    int inches;
  public:
    Distance(int f,int i)
    {
        feet=f;
        inches=i;
    }
    void display()
    {
        cout<<feet<<'.'<<inches<<endl;    
    }
    bool operator < (Distance d)    //overloaded < operator
    {
        if(feet<d.feet)
            return true;
        if(feet==d.feet && inches<d.inches)
        {
            return true;
        }
        return false;
    }
};

int main()
{
    Distance d1(5,10),d2(5,11);
    if(d1<d2){
        cout<<"d1 less than d2"<<endl;
    }
    else
        cout<<"d2 less than d1"<<endl;
    return 0;
}