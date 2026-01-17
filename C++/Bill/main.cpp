#include<iostream>
#include<sstream>
#include<iomanip>

using namespace std;
class Product{
    public:
    int prodNum;
    string name;
    double price;
    double sum(){
        double add=price*prodNum;
        return add;
    }
    
};

int main()
{   
    cout<<"Type x to exit.\n";
    Product p[20];
    double sum=0;
    int i=0;
    while(true)
    {   
        cout<<"Product name: ";
        cin>>p[i].name;
        if(p[i].name=="x")
        {
            break;
        }
        cout<<"Quantity: ";
        cin>>p[i].prodNum;
        cout<<"Price: ";
        cin>>p[i].price;
        sum+=(p[i].prodNum*p[i].price);
        i++;
        cout<<"\n";
    }
    
    cout<<setw(15)<<"\nBILL\n";
    
    cout<<"Product name";
    
    cout<<"Quantity";
    
    cout<<"Price";
    cout<<"\n";
    
    for(int j=0;j<i;j++)
    {
        cout.width(15);
        cout<<p[j].name;
        cout.width(15);
        cout<<p[j].prodNum;
        cout.width(15);
        cout<<p[j].price;
        cout<<"\n";
    }
    cout.width(45);
    cout<<"Total amount:"<<sum;
    
    return 0;
}