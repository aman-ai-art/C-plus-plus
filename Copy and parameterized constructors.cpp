#include<iostream>
using namespace std;
class Student
{
    int roll;
    string name;
public:
    Student(int r, string n)
    {
        roll = r;
        name = n;
    }
    Student(Student &s)
    {
        roll = s.roll;
        name = s.name;
    }
    void display()
    {
        cout<<"Roll number = "<<roll<<endl<<"Name of the student = "<<name<<endl;
    }
};
int main()
{
    Student s1(1, "AMAN");
    Student s2(s1);
    s2.display();
    return 0;
}
