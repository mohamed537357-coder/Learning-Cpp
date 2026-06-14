#include <iostream>
using namespace std;

int main()
{
    double number1;
    double number2;
    char h;
    double result;

    cout << " the first number :" << endl;
    cin >> number1;

    cout << " enter the operation :" << endl;
    cin >> h;

    cout << "enter the second number :" <<endl;
    cin >> number2;

    if(h == '+')
    {
        result = number1 + number2;
    }
    else if ( h == '-')
    {
        result = number1 - number2;
    }
         else if ( h == '*')
    {
        result = number1 * number2;
    } else if ( h == '/')
    {
        result = number1 / number2;
    }

   cout << number1 << h << number2 << "=" << result <<endl;
}