/*A college needs to exchange the values of two variables while processing different types of student
information. Develop a C++ program using a function template to swap two values of different data
types, such as integers, characters, and floating-point numbers.
*/

#include<iostream>
using namespace std;

template<typename T>
void swapVal(T& x,T& y)
{
  T z=x;
  x=y;
  y=z;
}

int main()
{
  int a=30,b=40;
  swapVal(a,b);
  cout<<"Swapped: "<<a<<","<<b<<endl;

  char c1='e',c2='h';
  swapVal(c1,c2);
  cout<<"Swapped: "<<c1<<","<<c2<<endl;

  double d1=8.7, d2=4.5;
  swapVal(d1,d2);
  cout<<"Swapped: "<<d1<<","<<d2<<endl;
  return 0;  
}
