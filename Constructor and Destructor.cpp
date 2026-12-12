#include<iostream>
using namespace std;
class Object
{
public:
    Object()
    {
        cout<<"Constructed!"<<endl;
    }
    ~Object()
    {
        cout<<"Destroyed!"<<endl;
    }
    void display()
    {
        cout<<"Hello, World!"<<endl;
    }
};
int main()
{

    Object obj;
    obj.display();
    return 0;
}
