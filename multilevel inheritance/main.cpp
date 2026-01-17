#include<iostream>
using namespace std;

class student
{
    
    public:
    string name;
    int rollNo;
    string subjectMarks[3];
    void getdata()
    {
        cout<<"Enter name:";
        cin>>name;
        cout<<"Enter Roll Number:";
        cin>>rollNo;
    }
};

class marks: public student 
{
    public:
    void getmarks()
    {
        for(int i=0;i<3;i++)
        {
            cout<<"Enter marks obtained in subject "<<i+1<<":";
            cin>>subjectMarks[i];
        }
    }

};
class result: public marks{
    public:
    void displayresult()
    {
        cout<<"\nRESULT"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Roll No.: "<<rollNo<<endl;
        
        for(int i=0;i<3;i++)
        {
            cout<<"Marks in Subject "<<i+1<<":"<<subjectMarks[i]<<endl;
        }
    }
};

int main()
{
    result s1;
    s1.getdata();
    s1.getmarks();
    s1.displayresult();
    return 0;
}
