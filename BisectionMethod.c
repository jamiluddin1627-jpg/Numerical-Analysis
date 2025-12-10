#include <stdio.h>
#include<math.h>

float f(float x)
{
    return 3 * x - cos(x) - 1;
}

float bisect(float a, float b)
{
    return (a + b) / 2;
}

int main()
{
    int maxIteration, i = 1;
    float a, b, c;
    printf("Enter Maximum no. of iteration : ");
    scanf("%d", &maxIteration);

    while (1)
    {
        printf("\nEnter the value of a & b : ");
        scanf("%f %f", &a, &b);
        if (f(a) * f(b) >= 0)
        {
            printf("\nRoots are Invalid.\n");
            continue;
        }
        else
        {
            printf("\nRoots lie between %.f & %.f \n", a, b);
            break;
        }
    }

    while (i <= maxIteration)
    {
        c = bisect(a, b);
        if (f(a) * f(c) <= 0)
        {
            b = c;
        }
        else
        {
            a = c;
        }
        printf("\nIteration = %d Root = %f \n", i, c);
        i++;
    }

    printf("\nRoot = %0.2f Total Iteration = %d \n", c, --i);
}
