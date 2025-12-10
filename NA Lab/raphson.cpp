#include <bits\stdc++.h>
using namespace std;
double f(double x)
{
    return x * x * x - x * x + 2;
}
double fprime(double x)
{
    return 3 * x * x - 2 * x;
}
int main()
{
    double x0;
    cout << "Let initial guess: " << endl;
    cin >> x0;
    double h = f(x0) / fprime(x0);
    while (abs(h) > 0.001)
    {
        h = f(x0) / fprime(x0);
        x0 = x0 - h;
    }
    cout << "The root is" << x0;
    return 0;
}