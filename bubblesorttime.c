#include <windows.h>
void bubblesort();
void print_array();
void main()
{
    int arrsize;
    printf("Enter the array size : ");
    scanf("%d", &arrsize);
    // enter the element in the array
    int arr[arrsize];
    for (int i = 0; i < arrsize; i++)
    {
        printf("Enter the element %d:", i);
        scanf("%d", &arr[i]);
    }

    printf("the unsorted array:");
    print_array(arr, arrsize); // function call

    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    // Run sorting algorithm
    bubblesort(arr, arrsize); // function call

    // Record end time
    QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("Bubble Sort took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nThe sorted array: ");
    print_array(arr, arrsize);

} // end of main
void print_array(int arr[], int arrsize)
{

    for (int i = 0; i < arrsize; i++)
        printf("%d ", arr[i]);
}

void bubblesort(int arr[], int arrsize)
{
    int temp, swap = 0;
    int i, j;
    for (i = 0; i < arrsize; i++)
    {
        for (j = 0; j < arrsize - i - 1; j++)
        {

            if (!(arr[j] < arr[j + 1]))
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("i==swap");

} // end of bubblesort