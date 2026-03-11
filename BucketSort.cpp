#include <stdio.h>
#include <stdlib.h>
void insertionSort(float *arr, int n)
{
    for (int i = 1; i < n; i++)
    {
        float curr = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] > curr)
        {
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curr;
    }
}
void bucketSort(float *arr, int n)
{
    float buckets[n][n];
    int count[n];
    for (int i = 0; i < n; i++)
    {
        count[i] = 0;
    }

    // Distribute elements into buckets
    for (int i = 0; i < n; i++)
    {
        int idx = arr[i] * n;
        buckets[idx][count[idx]] = arr[i];
        count[idx]++;
    }
    // Sort each bucket and concatenate
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (count[i] > 0)
        {
            insertionSort(buckets[i], count[i]);
        }
        for (int j = 0; j < count[i]; j++)
        {
            arr[k] = buckets[i][j];
            k++;
        }
    }
}


int main()
{
    float arr[] = {0.35, 0.4, 0.78, 0.11, 0.22, 0.94};
    int n = sizeof(arr) / sizeof(arr[0]);

    bucketSort(arr, n);

    for (int i = 0; i < n; i++)
    {
        printf("%.2f ", arr[i]);
    }
    return 0;
}