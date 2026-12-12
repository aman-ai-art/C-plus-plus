#include<iostream>
using namespace std;
class Complex
{
public:
    int real, imag;
    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }
    void display()
    {
        cout<<"Complex Number = "<<real<<" + i "<<imag<<endl;
    }
};
void sum(Complex *x, Complex *y, Complex *z)
{
    z->real=x->real+y->real;
    z->imag=x->imag+y->imag;
}
int main()
{
    Complex A(25, 1);
    Complex B(7, 8);
    Complex C(0, 0);
    sum(&A, &B, &C);
    C.display();
    return 0;
}
