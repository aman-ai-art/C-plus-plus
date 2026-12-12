#include<iostream>
using namespace std;
int main()
{
	int a, b, larg;
	cout<<"Enter two numbers: ";
	cin>>a>>b;
	if(a>b)
	{
		larg=a;
	}
	else
	{
		larg=b;
	}
	cout<<"The largest number is "<<larg;
	return 0;
}
