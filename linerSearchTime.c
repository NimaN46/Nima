#include <stdio.h>
#include <windows.h>
void printarray(int arr[], int size);
int linearsearch(int arr[], int size, int find_element);

void main()
{
    int size = 200;
    int arr[] = {
        12, 45, 78, 23, 56, 89, 34, 67, 90, 11,
        43, 65, 87, 32, 99, 54, 76, 28, 39, 14,
        82, 73, 66, 5, 91, 48, 27, 60, 38, 71,
        2, 84, 95, 17, 50, 62, 30, 19, 41, 6,
        88, 53, 24, 79, 36, 13, 58, 97, 20, 4,

        101, 145, 178, 123, 156, 189, 134, 167, 190, 111,
        143, 165, 187, 132, 199, 154, 176, 128, 139, 114,
        182, 173, 166, 105, 191, 148, 127, 160, 138, 171,
        102, 184, 195, 117, 150, 162, 130, 119, 141, 106,
        188, 153, 124, 179, 136, 113, 158, 197, 120, 104,

        201, 245, 278, 223, 256, 289, 234, 267, 290, 211,
        243, 265, 287, 232, 299, 254, 276, 228, 239, 214,
        282, 273, 266, 205, 291, 248, 227, 260, 238, 271,
        202, 284, 295, 217, 250, 262, 230, 219, 241, 206,
        288, 253, 224, 279, 236, 213, 258, 297, 220, 204,

        301, 345, 378, 323, 356, 389, 334, 367, 390, 311,
        343, 365, 387, 332, 399, 354, 376, 328, 339, 314,
        382, 373, 366, 305, 391, 348, 327, 360, 338, 371,
        302, 384, 395, 317, 350, 362, 330, 319, 341, 306,
        388, 353, 324, 379, 336, 313, 358, 397, 320, 304};
    printf("the elements int array are:\n");
    printarray(arr, size);
    int find_element;
    printf("\nenter the searched elements :");
    scanf("%d", &find_element);
    int pos = linearsearch(arr, size, find_element);
    LARGE_INTEGER frequency;  // ticks per second
    LARGE_INTEGER start, end; // tick counts
    double elapsedTime;

    // Get frequency of the performance counter
    QueryPerformanceFrequency(&frequency);

    // Record start time
    QueryPerformanceCounter(&start);

    if (pos == -1)
        QueryPerformanceCounter(&end);

    // Calculate elapsed time in seconds
    elapsedTime = (double)(end.QuadPart - start.QuadPart) / frequency.QuadPart;

    // Convert to microseconds
    double microseconds = elapsedTime * 1e6;

    printf("linearsearch took %.6f seconds (%.2f microseconds).\n", elapsedTime, microseconds);

    printf("\nthe  %d element is not found", find_element);
}

void printarray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("arr[%d]=%d", arr[i], i);
}

int linearsearch(int arr[], int size, int find_element)
{

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == find_element)
            return i;
    }
    return -1;
}