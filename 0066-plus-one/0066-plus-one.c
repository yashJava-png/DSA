#include <stdlib.h>

int* plusOne(int* digits, int digitsSize, int* returnSize)
{
    int size = digitsSize - 1;

    while (size >= 0 && digits[size] == 9)
    {
        digits[size] = 0;
        size--;
    }

    if (size >= 0)
    {
        digits[size] = digits[size] + 1;
        *returnSize = digitsSize;
        return digits;
    }

    *returnSize = digitsSize + 1;

    int* arr = (int*)calloc(*returnSize, sizeof(int));

    arr[0] = 1;

    return arr;
}