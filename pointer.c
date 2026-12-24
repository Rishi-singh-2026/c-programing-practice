#include <stdio.h>

int find_max(const int *arr, int size) {
    int max_val = *arr;
    const int *ptr = arr + 1;
    const int *end = arr + size;

    while (ptr < end) {
        if (*ptr > max_val) {
            max_val = *ptr;
        }
        ptr++;
    }

    return max_val;
}

int main(void) {
    int numbers[] = {24, 7, 89, 42, 63, 15};
    int size = (int)(sizeof(numbers) / sizeof(numbers[0]));

    int largest = find_max(numbers, size);

    printf("Largest element: %d\n", largest);
    return 0;
}
