

include <math.h>

int main()
{
    double a, b, c, d, r1, r2, temp;
    int count = 0;
    double factor;

    printf("Enter a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0)
    {
        if (b == 0)
        {
            if (c == 0)
                printf("Smallest permitted factor = 0");
            else
                printf("No solution exists");
        }
        else
        {
            r1 = -c / b;

            if (r1 >= 0 && r1 <= 1)
                printf("Permitted factor = %.4lf", r1);
            else
                printf("No permitted factor exists");
        }

        return 0;
    }

    d = b * b - 4 * a * c;

    if (d < 0)
    {
        printf("No real roots exist");
        return 0;
    }

    r1 = (-b + sqrt(d)) / (2 * a);
    r2 = (-b - sqrt(d)) / (2 * a);

    if (r1 > r2)
    {
        temp = r1;
        r1 = r2;
        r2 = temp;
    }

    if (r1 >= 0 && r1 <= 1)
    {
        factor = r1;
        count++;
    }

    if (r2 >= 0 && r2 <= 1)
    {
        if (count == 0)
            factor = r2;

        count++;
    }

    if (count > 0)
        printf("Physically permitted factor = %.4lf", factor);
    else
        printf("No physically permitted factor exists");

    return 0;
}



This is th
