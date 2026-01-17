#include<iostream>
using namespace std;

class Person
{
    public:
    string name;
    int age;

    void getdata()
    {
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
};

class Student : public Person
{
    public:
    int rollNo;
    float marks;

    void getstudentdata()
    {
        getdata();
        cout<<"Enter Roll Number: ";
        cin>>rollNo;
        cout<<"Enter Marks: ";
        cin>>marks;
    }

    void displaystudent()
    {
        cout<<"\n--- Student Details ---"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll No.: "<<rollNo<<endl;
        cout<<"Marks: "<<marks<<endl;
    }
};

class Employee : public Person
{
    public:
    int empID;
    float salary;

    void getemployeedata()
    {
        getdata();
        cout<<"Enter Employee ID: ";
        cin>>empID;
        cout<<"Enter Salary (in rupees): ";
        cin>>salary;
    }

    void displayemployee()
    {
        cout<<"\n--- Employee Details ---"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Employee ID: "<<empID<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main()
{
    Student s1;
    Employee e1;

    cout<<"Enter Student Details:"<<endl;
    s1.getstudentdata();

    cout<<"\nEnter Employee Details:"<<endl;
    e1.getemployeedata();

    s1.displaystudent();
    e1.displayemployee();

    return 0;
}
