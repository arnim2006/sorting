#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition when pivot is first element
int partition_first(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    while (1) {
        while (i <= high && arr[i] <= pivot) i++;
        while (arr[j] > pivot) j--;
        if (i < j)
            swap(&arr[i], &arr[j]);
        else
            break;
    }
    swap(&arr[low], &arr[j]);
    return j;
}

// Partition when pivot is last element
int partition_last(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// Partition when pivot is middle element
int partition_middle(int arr[], int low, int high) {
    int mid = (low + high) / 2;
    int pivot = arr[mid];
    swap(&arr[mid], &arr[high]); // Move pivot to end
    return partition_last(arr, low, high); // reuse logic
}

// Partition when pivot is random element
int partition_random(int arr[], int low, int high) {
    int randomIndex = low + rand() % (high - low + 1);
    swap(&arr[randomIndex], &arr[high]); // Move random pivot to end
    return partition_last(arr, low, high);
}

void quickSort(int arr[], int low, int high, int pivotType) {
    if (low < high) {
        int pi;

        switch (pivotType) {
            case 1:
                pi = partition_first(arr, low, high);
                break;
            case 2:
                pi = partition_last(arr, low, high);
                break;
            case 3:
                pi = partition_middle(arr, low, high);
                break;
            case 4:
                pi = partition_random(arr, low, high);
                break;
            default:
                pi = partition_last(arr, low, high);
                break;
        }

        quickSort(arr, low, pi - 1, pivotType);
        quickSort(arr, pi + 1, high, pivotType);
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    srand(time(0)); // for random pivot
    int arr[] = {24, 9, 29, 14, 19, 27};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    printArray(arr, n);

    printf("\nChoose pivot method:\n");
    printf("1. First element\n");
    printf("2. Last element\n");
    printf("3. Middle element\n");
    printf("4. Random element\n");
    int choice;
    scanf("%d", &choice);

    quickSort(arr, 0, n - 1, choice);

    printf("\nSorted array:\n");
    printArray(arr, n);
    return 0;
}
