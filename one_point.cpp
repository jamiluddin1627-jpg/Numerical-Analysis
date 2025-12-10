#include <bits/stdc++.h>
using namespace std;
#define f(x) cos(x) - 3 * x + 1
#define g(x) (1 + cos(x)) / 3
int main()
{
    int step = 1;
    float x0, x1;
    cout << "Enter initial guess: ";
    cin >> x0;
    do
    {
        x1 = g(x0);
        step = step + 1;
        x0 = x1;
    } while (fabs(f(x1)) > 0.001);
    cout << "Root is :"
         << x1 << endl;
    return 0;
}