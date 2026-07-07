#include "calculator.h"

int calc_add(int lhs, int rhs)
{
    return lhs + rhs;
}

int calc_subtract(int lhs, int rhs)
{
    /* 덧셈 함수를 재사용한다: lhs - rhs = lhs + (-rhs) */
    return calc_add(lhs, -rhs);
}

int calc_divide_safe(int lhs, int rhs, int *ok)
{
    int negative;
    int numerator;
    int denominator;
    int quotient;

    if (rhs == 0) {
        if (ok != 0) {
            *ok = 0;
        }
        return 0;
    }

    /* 반복 뺄셈으로 몫을 구한다(0 방향 절삭 — C 정수 나눗셈과 동일).
     * calc_subtract/calc_add 호출로 함수 간 의존성을 만든다. */
    negative = (lhs < 0) != (rhs < 0);
    numerator = lhs < 0 ? -lhs : lhs;
    denominator = rhs < 0 ? -rhs : rhs;
    quotient = 0;
    while (numerator >= denominator) {
        numerator = calc_subtract(numerator, denominator);
        quotient = calc_add(quotient, 1);
    }

    if (ok != 0) {
        *ok = 1;
    }
    return negative ? -quotient : quotient;
}
