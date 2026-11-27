include <stdio.h>

int main()
{
    int n, k, i;
    double previous, closing;
    double units, energy, total;
    int eligible;

    printf("Enter number of records: ");
    scanf("%d", &n);

    printf("Enter policy change index: ");
    scanf("%d", &k);

    for (i = 0; i < n; i++)
    {
        printf("\nRecord %d\n", i);

        printf("Enter previous reading: ");
        scanf("%lf", &previous);

        printf("Enter closing reading: ");
        scanf("%lf", &closing);

        printf("Is account eligible? (1-Yes, 0-No): ");
        scanf("%d", &eligible);

        // Apply new policy from index k
        if (i >= k && closing < 0)
        {
            printf("Record rejected: Negative closing reading.\n");
            continue;
        }

        units = closing - previous;

        // Calculate progressive energy charges
        if (units <= 100)
        {
            energy = units * 3;
        }
        else if (units <= 200)
        {
            energy = (100 * 3) +
                     (units - 100) * 5;
        }
        else
        {
            energy = (100 * 3) +
                     (100 * 5) +
                     (units - 200) * 7;
        }

        // Apply 10% concession on energy charge
        if (eligible == 1)
        {
            energy = energy - (energy * 0.10);
        }

        // Add fixed fee
        total = energy + 50;

        printf("Energy units = %.2lf\n", units);
        printf("Energy charge = %.2lf\n", energy);
        printf("Fixed fee = 50\n");
        printf("Total bill = %.2lf\n", total);
    }

    return 0;
}



Note: This implementation assumes readings produce nonnegative consumption and uses zero-based record indexing for k. T
include <stdio.h>

#define SIZE 5

int pq[SIZE], pr[SIZE], n = 0;

/* Enqueue operation */
void enqueue(int x, int p)
{
    int i;
    if (n == SIZE)
    {
        printf("Overflow\n");
        return;
    }

    i = n - 1;

    /* Arrange according to priority */
    while (i >= 0 && pr[i] > p)
    {
        pq[i + 1] = pq[i];
        pr[i + 1] = pr[i];
        i--;
    }

    pq[i + 1] = x;
    pr[i + 1] = p;

    n++;

    printf("Element inserted successfully\n");
}

/* Dequeue operation */
int dequeue()
{
    int i;
    int x;
    if (n == 0)
    {
        printf("Underflow\n");
        return -1;
    }

    x = pq[0];

    for (i = 0; i < n - 1; i++)
    {
        pq[i] = pq[i + 1];
        pr[i] = pr[i + 1];
    }

    n--;

    return x;
}

/* Displa…
