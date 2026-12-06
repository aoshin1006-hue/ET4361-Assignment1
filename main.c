#include <stdio.h>
#include "stats.h"

int main()
{
    unsigned char test[] = {10, 50, 20, 40, 30};
    unsigned int length = sizeof(test) / sizeof(test[0]);

    printf("Original array:\n");
    print_array(test, length);

    printf("\nStatistics:\n");
    print_statistics(test, length);

    sort_array(test, length);

    printf("\nSorted array (largest to smallest):\n");
    print_array(test, length);

    return 0;
}
