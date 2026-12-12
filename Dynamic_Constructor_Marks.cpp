#include<iostream>
using namespace std;

class Marks
{
    int *m1, *m2, *m3, *m4, *m5;
public:
    Marks(int a, int b, int c, int d, int e)
    {
        m1 = new int; *m1 = a;
        m2 = new int; *m2 = b;
        m3 = new int; *m3 = c;
        m4 = new int; *m4 = d;
        m5 = new int; *m5 = e;
        cout << "Memory Allocated" << endl;
    }
    void display()
    {
        cout << "Marks of the five students are: " << endl;
        cout << *m1 << endl << *m2 << endl << *m3 << endl << *m4 << endl << *m5 << endl;
    }
    ~Marks()
    {
        delete m1, m2, m3, m4, m5;
        cout << "Memory Deallocated" << endl;
    }
};

int main()
{
    Marks M(77, 91, 92, 95, 98);
    M.display();
    return 0;
}