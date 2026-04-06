#include <stdio.h>
#include <windows.h>
void printArray();
void mergeSort();
void merge();
void main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("Enter element [ %d]:", i);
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
    mergeSort(arr, 0, size - 1); // function call

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("merge Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array is: ");
    printArray(arr, size);
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("\narr[%d] = %d ", i, arr[i]);
}

void mergeSort(int arr[], int l, int r)
{
    int size, mid, j = 0;
    size = (r - l) + 1;
    mid = size / 2;

    int leftArray[mid];
    int rightArray[size - mid];
    if (size <= 1) // base case/stoping condition
        return;
    for (int i = 0; i < size; i++)
    {
        if (i < mid)
        {
            leftArray[i] = arr[i];
        }
        else
        {
            rightArray[j] = arr[i];
            j++;
        }
    }
    // printf("\nThe elements in the left array are: ");
    // printArray(leftArray, mid);

    // printf("\nThe elements in the right array are: ");
    //  printArray(rightArray, size - mid);

    mergeSort(leftArray, l, (mid - 1) + l);
    mergeSort(rightArray, mid + l, r);

    int Lsize = sizeof(leftArray) / sizeof(leftArray[0]);
    int Rsize = sizeof(rightArray) / sizeof(rightArray[0]);

    merge(leftArray, Lsize, rightArray, Rsize, arr);
}

void merge(int leftArray[], int Lsize, int rightArray[], int Rsize, int sortedArray[])
{
    // printf("\nThe size of the left array is %d ", Lsize);
    // printf("\nThe size of the right array is %d ", Rsize);

    int l = 0, r = 0, i = 0;

    while (l < Lsize && r < Rsize)
    {
        if (leftArray[l] < rightArray[r])
        {
            sortedArray[i] = leftArray[l];
            i++;
            l++;
        }
        else
        {
            sortedArray[i] = rightArray[r];
            i++;
            r++;
        }
    }
    while (l < Lsize)
    {

        sortedArray[i] = leftArray[l];
        i++;
        l++;
    }

    while (r < Rsize)
    {

        sortedArray[i] = rightArray[r];
        i++;
        r++;
    }
}