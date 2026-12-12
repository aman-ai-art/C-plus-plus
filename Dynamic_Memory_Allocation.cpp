#include<iostream>
using namespace std;

class Number
{
    int *num = new int;
public:
    void input()
    {
        cout << "Enter a number: ";
        cin >> *num;
    }
    void output()
    {
        cout << "Entered number = " << *num << endl;
    }
};

int main()
{
    Number N;
    N.input();
    N.output();
    return 0;
}