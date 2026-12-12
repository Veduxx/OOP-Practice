/*A college wants to maintain student marks in different formats. Develop a C++ program using a
class template to store two marks, calculate their average, and display the result for integer and
floating-point values
*/

#include<iostream>
using namespace std;

template<typename T>
class Marks
{
  public:
  T x;
  T y;
  Marks(T score1,T score2): x(score1),y(score2){}
  void display()
  {
    cout<<"Subject 1 has score: "<<x<<endl;
    cout<<"Subject 2 has score: "<<y<<endl;
  }
  void avg()
  {
    cout<<"The average of both the scores = "<<(x+y)/2<<endl;
  }
};
int main()
{
  Marks<int>obj1(78,89);
  Marks<double>obj2(7.8,8.9);
  cout<<"The overview of integral score is as follows:"<<endl;
  obj1.display();
  obj1.avg();
  cout<<"\n\n\n";
  cout<<"The overview of floating score is as follows:"<<endl;
  obj2.display();
  obj2.avg();
  return 0;
}
