// Q9) WAP to find the largest of four integer
// numbers. Your program should have 3
// classes and each classes have one integer
// number.

#include<iostream>
using namespace std;
class NumCheck;
class Num1
{ private:
    int number;
    friend class NumCheck;
  public:
    void input ()
    { cout<<"Enter first number: ";
      cin>>number; }
};

class Num2
{ private:
    int number;
    friend class NumCheck;
  public:
    void input()
    { cout<<"Enter second number: ";
      cin>>number; }
};
class Num3
{ private:
    int number;
    friend class NumCheck; // Note: written as "friend class Nuncheck;" in note
  public:
    void input()
    { cout<<"Enter third number: ";
      cin>>number; }
};

class NumCheck
{ private:
    int number, large;
  public:
    void check(Num1 n1, Num2 n2, Num3 n3)
    { large = number;
      if (large < n1.number)
      { large = n1.number; }
      if (large < n2.number)
      { large = n2.number; }
      if (large < n3.number)
      { large = n3.number; }
      cout<<"Largest number = "<<large<<endl;
    }
    void input ()
    { cout<<"Enter fourth number: ";
    cin>>number;
    }
};

int main()
{ Num1 N1;
  Num2 N2;
  Num3 N3;
  NumCheck N4;
  N1.input();
  N2.input();
  N3.input();
  N4.input();
  N4.check(N1, N2, N3);
  return 0;
}
