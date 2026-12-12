#include<iostream>
#include<string>
using namespace std;

class Employee
{
    string *name;
    float *salary;
public:
    Employee(string n, float s)
    {
        name = new string;
        *name = n;
        salary = new float;
        *salary = s;
        cout << "Memory Allocated" << endl;
    }
    void display()
    {
        cout << "Entered data are: " << endl;
        cout << "Name = " << *name << endl;
        cout << "Salary = " << *salary << endl;
    }
    ~Employee()
    {
        delete name;
        delete salary;
        cout << "Memory Deleted" << endl;
    }
};

int main()
{
    Employee E("Aman", 55555.77777);
    E.display();
    return 0;
}