#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a;
    int n, i;
    int max, min, sum = 0;
    int search, count = 0;
    float average;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
    {
        printf("Memory allocation failed.\n");
        return 0;
    }

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nArray elements are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    max = a[0];
    min = a[0];

    for(i = 0; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];

        if(a[i] < min)
            min = a[i];

        sum = sum + a[i];
    }

    average = (float)sum / n;

    printf("\n\nMaximum = %d", max);
    printf("\nMinimum = %d", min);
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", average);

    printf("\n\nEnter element to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++)
    {
        if(a[i] == search)
        {
            count++;
        }
    }

    if(count > 0)
        printf("Element found.");
    else
        printf("Element not found.");

    printf("\nFrequency = %d", count);

    printf("\n\nReverse array:\n");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", a[i]);
    }

    free(a);

    printf("\n\nMemory released successfully.\n");

    return 0;
}