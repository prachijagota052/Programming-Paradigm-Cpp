#include<iostream>
using namespace std;

class Student
{
    public:
    string name;
    int prn;

    void getdata()
    {
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter PRN: ";
        cin>>prn;
    }
};

class UT_Marks : public Student
{
    public:
    float marks1, marks2;

    void getmarks()
    {
        cout<<"Enter marks of UT1: ";
        cin>>marks1;
        cout<<"Enter marks of UT2: ";
        cin>>marks2;
    }
};

class Sports
{
    public:
    float sportsMarks;

    void getsportsmarks()
    {
        cout<<"Enter Sports Marks: ";
        cin>>sportsMarks;
    }
};

// Hybrid inheritance
class Result : public UT_Marks, public Sports
{
    public:
    float total;

    void displayresult()
    {
        getdata();
        getmarks();
        getsportsmarks();
        total = marks1 + marks2 + sportsMarks;

        cout<<"\n--- Student Result ---"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"PRN: "<<prn<<endl;
        cout<<"UT1 Marks: "<<marks1<<endl;
        cout<<"UT2 Marks: "<<marks2<<endl;
        cout<<"Sports Marks: "<<sportsMarks<<endl;
        cout<<"Total Marks: "<<total<<endl;
    }
};

int main()
{
    Result r1;
    r1.displayresult();

    return 0;
}
