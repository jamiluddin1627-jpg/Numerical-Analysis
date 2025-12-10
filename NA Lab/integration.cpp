#include <bits\stdc++.h>
using namespace std;
float f(float x)
{
    return 1 / (1 + (x * x));
}
int main()
{
    float lower = 0.0, upper = 1.0, y = 0.0, x, step;
    cout << "Enter lower limit: " << endl;
    cin >> lower;
    cout << "Enter upper limit: " << endl;
    cin >> upper;
    cout << "Enter no. of step: " << endl;
    cin >> step;
    double h = (upper - lower) / step;
    y = f(lower) + f(upper);
    y = y / 2;
    for (int i = 1; i < step - 1; i++)
    {
        x = lower + i * h;
        y = y + f(x);
    }
    y = y * h;
    cout << "Output: " << y;

    return 0;
}