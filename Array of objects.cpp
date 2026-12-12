#include<iostream>
using namespace std;
class Student
{
    int roll;
    string name;
public:
    Student(int r, string n)
    {
        roll=r;
        name=n;
    }
    void display()
    {
        cout<<"Roll number = "<<roll<<endl<<"Name = "<<name<<endl;
    }
};
int main()
{
    int i;
    Student s[3]={Student(1, "AMAN"),Student(2,"ASHISH"),Student(3,"RAJEEV")};
    for(i=0;i<3;i++)
    {
    s[i].display();
    }
    return 0;
}
