#include "string_utils.h"

#include <string.h>

void str_reverse_in_place(char *text)
{
    size_t left;
    size_t right;
    char tmp;

    if (text == 0) {
        return;
    }
    if (text[0] == '\0') {
        return;
    }
    left = 0;
    right = strlen(text) - 1;
    while (left < right) {
        tmp = text[left];
        text[left] = text[right];
        text[right] = tmp;
        left++;
        right--;
    }
}

size_t str_count_char(const char *text, char ch)
{
    size_t count = 0;
    size_t i;

    if (text == 0) {
        return 0;
    }
    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] == ch) {
            count++;
        }
    }
    return count;
}

int str_is_palindrome(const char *text)
{
    size_t left;
    size_t right;

    if (text == 0 || text[0] == '\0') {
        return 0;
    }
    left = 0;
    right = strlen(text) - 1;
    while (left < right) {
        if (text[left] != text[right]) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}
