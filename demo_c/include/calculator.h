#ifndef CALCULATOR_H
#define CALCULATOR_H

/* 정수 사칙연산 유틸리티. GENUT 검증용 데모 모듈. */

/* 포화 덧셈: 결과가 int 범위를 벗어나면 INT_MAX/INT_MIN으로 잘라낸다. */
int calc_add(int lhs, int rhs);
/* calc_add 기반 뺄셈. rhs가 INT_MIN이어도 안전하다. */
int calc_subtract(int lhs, int rhs);
/* 0으로 나누면 0을 반환하고 *ok에 0을 기록한다. 성공 시 *ok는 1. */
int calc_divide_safe(int lhs, int rhs, int *ok);
/* 나머지 연산(부호는 lhs를 따름 — C의 %와 동일). 0으로 나누면 0을 반환하고
 * *ok에 0을 기록한다. 성공 시 *ok는 1. */
int calc_modulo_safe(int lhs, int rhs, int *ok);

#endif /* CALCULATOR_H */
