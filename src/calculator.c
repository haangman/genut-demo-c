#include "calculator.h"

int calc_add(int lhs, int rhs)
{
    return lhs + rhs;
}

int calc_subtract(int lhs, int rhs)
{
    return lhs - rhs;
}

int calc_divide_safe(int lhs, int rhs, int *ok)
{
    if (rhs == 0) {
        if (ok != 0) {
            *ok = 0;
        }
        return 0;
    }
    if (ok != 0) {
        *ok = 1;
    }
    return lhs / rhs;
}
