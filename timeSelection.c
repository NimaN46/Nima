#include <stdio.h>
#include <windows.h>
void display_arr();
void selectionsort();
void main()

{

    int arrsize;
    printf("enter the size of the element:");
    scanf("%d", &arrsize);
    int arr[arrsize];
    for (int i = 0; i < arrsize; i++)
    {
        printf("enter the %d element:", i);
        scanf("%d", &arr[i]);
    }
    printf("display the unsorted:");
    display_arr(arr, arrsize);

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    selectionsort(arr, arrsize); // call quicksort function // function call

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("selection Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\ndisplay the sorted :");
    display_arr(arr, arrsize);
}

void display_arr(int arr[], int arrsize)
{

    for (int i = 0; i < arrsize; i++)
        printf("%d ", arr[i]);
}
void selectionsort(int arr[], int arrsize)
{
    int min_index, i, j;
    for (i = 0; i < arrsize - 1; i++)
    {
        min_index = i;
        for (j = i + 1; j < arrsize; j++)
        {
            if (arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
}