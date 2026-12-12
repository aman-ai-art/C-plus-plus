#include<iostream>
using namespace std;
class Employee
{
    float salary;
    string name;
public:
    Employee(float s, string n)
    {
        salary = s;
        name = n;
    }
    void display()
    {
        cout<<"Name = "<<name<<endl<<"Salary = "<<salary<<endl;
    }
};
int main()
{
    Employee E(500000,"AMAN");
    E.display();
    return 0;
}
