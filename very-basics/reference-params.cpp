#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
  int temp = a;
  a = b;
  b = temp;
}

int main()
{
  int a, b;
  cout << "Enter number a: ";
  cin >> a;
  cout << "Enter number b: ";
  cin >> b;

  swap(a, b);
  cout << "Now a is: " << a << endl;
  cout << "And b is: " << b << endl;
  exit(0);
}
