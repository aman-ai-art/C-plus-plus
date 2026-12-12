#include<iostream>
using namespace std;

class Array
{
    int *arr = new int[5];
public:
    void input()
    {
        int i;
        cout << "Enter five numbers: " << endl;
        for(i = 0; i < 5; i++)
        {
            cin >> *(arr + i);
        }
    }
    void output()
    {
        int i;
        cout << "Entered number are: " << endl;
        for(i = 0; i < 5; i++)
        {
            cout << *(arr + i) << endl;
        }
    }
};

int main()
{
    Array arr;
    arr.input();
    arr.output();
    return 0;
}