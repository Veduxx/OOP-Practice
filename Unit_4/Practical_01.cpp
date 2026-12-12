/*A shopping application needs to compare the prices of two products. Design a C++ program using a
function template to identify the higher price. Demonstrate the function using integer and
floating-point values.*/
#include <iostream>
using namespace std;

template <typename T> T high(T x,T y)
{
  return(x>y)?x:y;
}

int main()
{
  cout<<"The highest price of the product is: $"<<high<int>(300,500)<<endl;  
  cout<<"The highest price of the product is: $"<<high<double>(4.5,2.5)<<endl;
  return 0;
}
