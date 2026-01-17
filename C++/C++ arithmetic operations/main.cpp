
#include <iostream>
#include <sstream>  //important
#include<cmath>
using namespace std;

class ComplexNumber{
    public:
    string addition(int real1,int comp1,int real2,int comp2)
    {
        
        int sumReal=real1+real2;
        int sumComp=comp1+comp2;
        
        stringstream ss;    //imp
        ss << "(" << real1 << "+" << comp1 << "i) + (" << real2 << "+" << comp2 << "i) = "
           << sumReal << " + " << sumComp << "i";
        return ss.str();    //imp
    }
    string substraction(int real1,int comp1,int real2,int comp2)
    {
        
        int sumReal=real1-real2;
        int sumComp=comp1-comp2;
        
        stringstream ss;
        ss << "(" << real1 << "+" << comp1 << "i) - (" << real2 << "+" << comp2 << "i) = "
           << sumReal << " + " << sumComp << "i";
        return ss.str();
    }
    string multiplication(int real1,int comp1,int real2,int comp2)
    {
        
        int sumReal=(real1*real2)-(comp1*comp2);
        int sumComp=(real1*comp2)+(real2*comp1);
        
        stringstream ss;
        ss << "(" << real1 << "+" << comp1 << "i) * (" << real2 << "+" << comp2 << "i) = "
           << sumReal << " + " << sumComp << "i";
        return ss.str();
    }
    string division(int real1,int comp1,int real2,int comp2)
    {
        double denominator = pow(real2, 2) + pow(comp2, 2);
        if (denominator == 0) {
            return "Error: Division by zero complex number!";
        }
        double sumReal=((real1*real2)+(comp1*comp2))/denominator;
        double sumComp=((comp1*real2)-(real1*comp2))/denominator;
        stringstream ss;
        

        ss << "(" << real1 << "+" << comp1 << "i) / (" << real2 << "+" << comp2 << "i) = "
           << sumReal << " + " << sumComp << "i";
        return ss.str();
    }
    
};

int main()
{
    ComplexNumber x;
    int choice;
    int real1,real2,comp1,comp2;
    cout<<"Enter complex number 1\nEnter real part: ";
    cin>>real1;
    cout<<"Enter complex part: ";
    cin>>comp1;
    cout<<"\nEnter complex number 2\nEnter real part: ";
    cin>>real2;
    cout<<"Enter complex part: ";
    cin>>comp2;
    string y;
    cout<<"Choose\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\nEnter integer:";
    cin>>choice;
    switch(choice)
    {
        case 1:
            y=x.addition(real1,comp1,real2,comp2);
            cout<<y;
            break;
        case 2:
            y=x.substraction(real1,comp1,real2,comp2);
            cout<<y;
            break;
        case 3:
            y=x.multiplication(real1,comp1,real2,comp2);
            cout<<y;
            break;
        case 4:
            y=x.division(real1,comp1,real2,comp2);
            cout<<y;
            break;
        default:
            cout<<"Invalid Input";
    }
    
    return 0;
}