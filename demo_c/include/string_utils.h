#ifndef STRING_UTILS_H
#define STRING_UTILS_H

#include <stddef.h>

/* 문자열 유틸리티. GENUT 검증용 데모 모듈. */

/* 문자열을 제자리에서 뒤집는다. NULL이면 아무것도 하지 않는다. */
void str_reverse_in_place(char *text);
/* text 안의 ch 개수를 센다. NULL이거나 ch가 '\0'이면 0. */
size_t str_count_char(const char *text, char ch);
/* 회문이면 1, 아니면 0. NULL 또는 빈 문자열은 0. */
int str_is_palindrome(const char *text);

#endif /* STRING_UTILS_H */
