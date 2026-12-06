#include <stdio.h>
#include "stats.h"

// In cac phan tu cua mang
void print_array(unsigned char *array, unsigned int length)
{
    unsigned int i;

    for (i = 0; i < length; i++)
    {
        printf("%u ", array[i]);
    }
    printf("\n");
}

// Tim gia tri lon nhat
unsigned char find_maximum(unsigned char *array, unsigned int length)
{
    unsigned char max = array[0];
    unsigned int i;

    for (i = 1; i < length; i++)
    {
        if (array[i] > max)
            max = array[i];
    }

    return max;
}

// Tim gia tri nho nhat
unsigned char find_minimum(unsigned char *array, unsigned int length)
{
    unsigned char min = array[0];
    unsigned int i;

    for (i = 1; i < length; i++)
    {
        if (array[i] < min)
            min = array[i];
    }

    return min;
}

// Tinh gia tri trung binh
unsigned char find_mean(unsigned char *array, unsigned int length)
{
    unsigned int sum = 0;
    unsigned int i;

    for (i = 0; i < length; i++)
    {
        sum += array[i];
    }

    return (unsigned char)(sum / length);
}

// Sap xep mang giam dan
void sort_array(unsigned char *array, unsigned int length)
{
    unsigned int i, j;
    unsigned char temp;

    for (i = 0; i < length - 1; i++)
    {
        for (j = 0; j < length - i - 1; j++)
        {
            if (array[j] < array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

// Tim trung vi
unsigned char find_median(unsigned char *array, unsigned int length)
{
    unsigned char sorted[length];
    unsigned int i;

    for (i = 0; i < length; i++)
    {
        sorted[i] = array[i];
    }

    sort_array(sorted, length);

    if (length % 2 == 1)
    {
        return sorted[length / 2];
    }
    else
    {
        return (unsigned char)(
            (sorted[length / 2 - 1] + sorted[length / 2]) / 2
        );
    }
}

// In cac thong so thong ke
void print_statistics(unsigned char *array, unsigned int length)
{
    if (length == 0)
        return;

    printf("Maximum: %u\n", find_maximum(array, length));
    printf("Minimum: %u\n", find_minimum(array, length));
    printf("Mean: %u\n", find_mean(array, length));
    printf("Median: %u\n", find_median(array, length));
}
