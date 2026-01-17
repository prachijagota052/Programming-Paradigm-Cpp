#include<iostream>
#include<sstream>
#include <iomanip>
using namespace std;
class Patient{
    public:
    string ID;
    string name;
    int age;
    string disease;
    struct Admission{
        int day;
        int month;
        int year;
    }admission;
    struct Discharge{
        int day;
        int month;
        int year;
    }discharge;
};

int main()
{   
    cout<<"Type x to exit.\n";
    Patient p[20];
    int i=0;
    while(true)
    {   cout<<"Patient"<<i+1<<" Details\n";
        cout<<"ID: ";
        cin>>p[i].ID;
        if(p[i].ID=="x")
        {
            break;
        }
        cout<<"Name: ";
        cin>>p[i].name;
        cout<<"Age: ";
        cin>>p[i].age;
        cout<<"Disease: ";
        cin>>p[i].disease;
        cout<<"Admission date: ";
        cin>>p[i].admission.day;
        cout<<"Admission month: ";
        cin>>p[i].admission.month;
        cout<<"Admission year: ";
        cin>>p[i].admission.year;
        
        i++;
        cout<<"\n";
    }
    
    cout<<"\nPatient List\n";
    cout.width(10);
    cout<<"Patient ID";
    cout.width(10);
    cout<<"Name";
    cout.width(10);
    cout<<"Age";
    cout.width(10);
    cout<<"Disease";
    cout.width(10);
    cout<<"Admission date";
    cout<<"\n";
    
    for(int j=0;j<i;j++)
    {
        cout.width(10);
        cout<<p[j].ID;
        cout.width(10);
        cout<<p[j].name;
        cout.width(10);
        cout<<p[j].age;
        cout.width(10);
        
        cout<<p[j].disease;
        cout.width(10);
        
        stringstream dateStream;
        dateStream << p[j].admission.day << "/" << p[j].admission.month << "/" << p[j].admission.year;
        cout << setw(15) << dateStream.str();
        cout<<"\n";
    }

    
    return 0;
}