nclude <stdio.h>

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
