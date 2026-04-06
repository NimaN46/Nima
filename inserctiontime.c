#include <stdio.h>
#include <windows.h>
void printArray();
void insertionSort();
void main()
{
    int arrsize;
    printf("Enter the size of the array:");
    scanf("%d", &arrsize);
    int arr[arrsize];
    for (int i = 0; i < arrsize; i++)
    {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("The unsorted array: ");
    printArray(arrsize, arr);

        LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    insertionSort(arrsize, arr); // function call

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("insertion Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array: ");
    printArray(arrsize, arr);

} // end of the main

void printArray(int arrsize, int arr[])
{
    for (int i = 0; i < arrsize; i++)
        printf("%d ", arr[i]);
}

void insertionSort(int arrsize, int arr[])
{
    int key, k;
    for (int i = 1; i < arrsize; i++)
    {
        key = arr[i];
        k = i - 1;
        while (key < arr[k] && k >= 0)
        {

            arr[k + 1] = arr[k];
            k--;
        }
        arr[k + 1] = key;
    }
}