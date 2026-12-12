#include<iostream>
using namespace std;
class Student
{
    int roll;
    string name;
public:
    Student()
    {
        roll=1;
        name="AMAN";
    }
    void display()
    {
        cout<<"Roll number = "<<roll<<endl<<"Name = "<<name<<endl;
    }
};
int main()
{

    Student s;
    s.display();
    return 0;
}
