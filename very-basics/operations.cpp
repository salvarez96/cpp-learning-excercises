#include <iostream>
using namespace std;

int operation(int a, int b, char op)
{
  switch (op)
  {
  case '+':
    return a + b;
  case '-':
    return a - b;
  case '*':
    return a * b;
  case '/':
    return a / b;
  default:
    return 0;
  }
}

bool isOperator(char op)
{
  switch (op)
  {
  case '+':
  case '-':
  case '*':
  case '/':
    return true;
  default:
    cout << "\nInvalid operator!" << endl;
    return false;
  }
}

int main()
{
  int a, b;
  char op;
  cout << "Enter a number: ";
  cin >> a;
  cout << "Enter another number: ";
  cin >> b;

  do {
    cout << "Enter an operator (+ - * /): ";
    cin >> op;
  } while (!isOperator(op));

  int result = operation(a, b, op);
  cout << a << " " << op << " " << b << " = " << result << endl;
  exit(0);
}
