#include <iostream>
using namespace std;

double f(double x)
{
    return 1 / (1 + x * x);
}

int main()
{
    float lower, upper, y = 0.0, h, x;
    int n;

    /* Input */
    cout << "Enter lower limit of integration: ";
    cin >> lower;
    cout << "Enter upper limit of integration: ";
    cin >> upper;
    cout << "Enter number of sub intervals: ";
    cin >> n;
    h = (upper - lower) / n;
    y = f(lower) + f(upper); //(y0+yn)
    y = y / 2;               //(y0+yn)/2

    for (int i = 1; i <= n - 1; i++)
    {
        x = lower + i * h; // x1= x0+1h,x2=x0+2h

        y = y + f(x);
    }

    y = y * h;

    cout << "Required value of integration is: " << y;

    return 0;
}