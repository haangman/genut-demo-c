#include "string_utils.h"

#include <string.h>

void str_reverse_in_place(char *text)
{
    size_t length;
    size_t left;
    size_t right;
    char tmp;

    if (text == 0) {
        return;
    }
    length = strlen(text);
    /* 0~1글자는 뒤집어도 그대로 — 스왑 없이 즉시 반환한다 */
    if (length < 2) {
        return;
    }
    left = 0;
    right = length - 1;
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
    const char *cursor;

    if (text == 0) {
        return 0;
    }
    /* NUL 종료 문자는 세지 않는다 — '\0'을 물어보면 항상 0 */
    if (ch == '\0') {
        return 0;
    }
    for (cursor = text; *cursor != '\0'; cursor++) {
        if (*cursor == ch) {
            count++;
        }
    }
    return count;
}

int str_is_palindrome(const char *text)
{
    size_t length;
    size_t left;
    size_t right;

    if (text == 0 || text[0] == '\0') {
        return 0;
    }
    length = strlen(text);
    /* 한 글자는 자명한 회문 */
    if (length == 1) {
        return 1;
    }
    left = 0;
    right = length - 1;
    while (left < right) {
        if (text[left] != text[right]) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}
