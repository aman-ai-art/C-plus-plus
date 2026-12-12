#include<iostream>
using namespace std;

class Student
{
public:
    void display()
    {
        cout << "Hello, I am a Student of Everest Engineering College" << endl;
    }
};

int main()
{
    Student *S;
    S = new Student;
    S->display();
    delete S;
    return 0;
}