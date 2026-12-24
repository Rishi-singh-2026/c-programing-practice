#include <stdio.h>

size_t string_length(const char *str) {
    const char *p = str;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - str);
}

void reverse_string(char *str) {
    size_t len = string_length(str);
    if (len == 0) {
        return;
    }

    char *start = str;
    char *end = str + len - 1;

    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main(void) {
    char text[] = "pointers";

    printf("Original: %s\n", text);
    reverse_string(text);
    printf("Reversed: %s\n", text);

    return 0;
}
