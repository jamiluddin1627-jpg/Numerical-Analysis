#include <iostream>
using namespace std;
double f(double x)
{
    return x * x * x - x - 1;
}
double fprime(double x)
{
    return 3 * x * x - 1;
}
int main()
{
    double x0;
    cout << "Initial guess: " << endl;
    cin >> x0;
    double h = f(x0) / fprime(x0);
    while (abs(h) >= 0.0001)
    {
        h = f(x0) / fprime(x0);
        x0 = x0 - h;
        cout << "The root is " << x0 << endl;
    }
    return 0;
}
