/*A banking application needs to maintain account balances using different numerical data types.
Design a C++ program using a class template to store two account balances, display them, and
calculate their total. Demonstrate the program using integer and floating-point data types.
*/

#include<iostream>
using namespace std;

template<typename T>
class Bank
{
  public:
  T x;
  T y;
  Bank(T acc1,T acc2): x(acc1),y(acc2){}
  void display()
  {
    cout<<"Account 1 has balance: $"<<x<<endl;
    cout<<"Account 2 has balance: $"<<y<<endl;
  }
  void add()
  {
    cout<<"The total of both the accounts = $"<<x+y<<endl;
  }
};
int main()
{
  Bank<int>obj1(2300,4500);
  Bank<double>obj2(34.56,12.68);
  cout<<"The overview of integral amount is as follows:"<<endl;
  obj1.display();
  obj1.add();
  cout<<"\n\n\n";
  cout<<"The overview of floating amount is as follows:"<<endl;
  obj2.display();
  obj2.add();
  return 0;
}
