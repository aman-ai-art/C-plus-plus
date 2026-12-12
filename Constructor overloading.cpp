#include<iostream>
using namespace std;
class Rectangle
{
    int len;
    int bth;
public:
    Rectangle()
    {
        len=10;
        bth=20;
    }
    Rectangle(int length, int breath)
    {
        len=length;
        bth=breath;
    }
    void display()
    {
        cout<<"Area of Rectangle = "<<len*bth<<endl;
    }
};
int main()
{
    Rectangle r1, r2(100,200);
    cout<<"Without parameters: ";
    r1.display();
    cout<<"With parameters: ";
    r2.display();
    return 0;
}
