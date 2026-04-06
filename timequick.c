#include <stdio.h>
#include <windows.h>
void printArray();
void quickSort();
void swap();
void main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("Enter element %d:", i);
        scanf("%d", &arr[i]);
    }

    printf("The unsorted array is: ");
    printArray(arr, size);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    quickSort(arr, 0, size - 1); // call quicksort function // function call

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("quick Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array is(Quick sort): ");
    printArray(arr, size);
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("\nArr[%d] = %d", i, arr[i]);
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int p = partition(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int j = low - 1;
    for (int i = low; i < high; i++)
    {
        if (arr[i] <= pivot)
        {
            j++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[j + 1], &arr[high]);
    return j + 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}