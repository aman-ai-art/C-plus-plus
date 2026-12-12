#include<iostream>
using namespace std;

class Complex
{
    int *real;
    int *imag;
public:
    Complex()
    {
        real = new int;
        imag = new int;
    }
    void input()
    {
        cout << "Enter the real part of the complex number: ";
        cin >> *real;
        cout << "Enter the imaginary part of the complex number: ";
        cin >> *imag;
    }
    void add(const Complex &a, const Complex &b)
    {
        *real = *a.real + *b.real;
        *imag = *a.imag + *b.imag;
    }
    void output()
    {
        cout << "The complex number is : " << *real << " + i" << *imag << endl;
    }
};

int main()
{
    Complex c1, c2, c3;
    cout << "Enter first set of numbers" << endl;
    c1.input();
    cout << "Enter second set of numbers" << endl;
    c2.input();
    cout << "Sum of the above two complex number is: " << endl;
    c3.add(c1, c2);
    c3.output();
    return 0;
}