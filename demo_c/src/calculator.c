#include "calculator.h"

#include <limits.h>

int calc_add(int lhs, int rhs)
{
    long long sum;

    /* 항등원 빠른 경로: 0을 더하면 반대쪽 값이 그대로 답이다 */
    if (lhs == 0) {
        return rhs;
    }
    if (rhs == 0) {
        return lhs;
    }

    /* 포화 덧셈: int 범위를 벗어나면 INT_MAX/INT_MIN으로 잘라낸다 */
    sum = (long long)lhs + (long long)rhs;
    if (sum > (long long)INT_MAX) {
        return INT_MAX;
    }
    if (sum < (long long)INT_MIN) {
        return INT_MIN;
    }
    return (int)sum;
}

int calc_subtract(int lhs, int rhs)
{
    /* 항등원 빠른 경로: 0을 빼면 그대로다 */
    if (rhs == 0) {
        return lhs;
    }
    /* -INT_MIN은 int로 표현할 수 없으므로 두 단계로 나눠 더한다 */
    if (rhs == INT_MIN) {
        return calc_add(calc_add(lhs, INT_MAX), 1);
    }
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

    /* 빠른 경로: 0을 나누면 몫은 항상 0이다 */
    if (lhs == 0) {
        if (ok != 0) {
            *ok = 1;
        }
        return 0;
    }

    /* 빠른 경로: ±1로 나누면 반복 뺄셈 없이 바로 몫이 나온다 */
    if (rhs == 1) {
        if (ok != 0) {
            *ok = 1;
        }
        return lhs;
    }
    if (rhs == -1 && lhs != INT_MIN) {
        if (ok != 0) {
            *ok = 1;
        }
        return calc_subtract(0, lhs);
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

int calc_modulo_safe(int lhs, int rhs, int *ok)
{
    int divide_ok;
    int quotient;

    /* 몫은 calc_divide_safe에 맡기고(0 나누기 처리 포함), 나머지만 계산한다 */
    quotient = calc_divide_safe(lhs, rhs, &divide_ok);
    if (divide_ok == 0) {
        if (ok != 0) {
            *ok = 0;
        }
        return 0;
    }

    if (ok != 0) {
        *ok = 1;
    }
    /* lhs - (몫 × rhs) — C의 % 연산과 동일하게 부호는 lhs를 따른다 */
    return calc_subtract(lhs, quotient * rhs);
}
