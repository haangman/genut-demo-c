#include "temperature.h"

/* 절대영도(°C / °F) — 이보다 낮은 입력은 물리적으로 불가능하므로 잘라낸다 */
#define ABSOLUTE_ZERO_C (-273.15)
#define ABSOLUTE_ZERO_F (-459.67)

double temp_celsius_to_fahrenheit(double celsius)
{
    if (celsius < ABSOLUTE_ZERO_C) {
        celsius = ABSOLUTE_ZERO_C;
    }
    return celsius * 9.0 / 5.0 + 32.0;
}

double temp_fahrenheit_to_celsius(double fahrenheit)
{
    if (fahrenheit < ABSOLUTE_ZERO_F) {
        fahrenheit = ABSOLUTE_ZERO_F;
    }
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

temp_class_t temp_classify(double celsius)
{
    /* 절대영도 미만 입력도 변환 함수와 동일한 규칙으로 잘라 처리한다 */
    if (celsius < ABSOLUTE_ZERO_C) {
        celsius = ABSOLUTE_ZERO_C;
    }
    if (celsius < 0.0) {
        return TEMP_FREEZING;
    }
    if (celsius < 15.0) {
        return TEMP_COLD;
    }
    if (celsius < 28.0) {
        return TEMP_MILD;
    }
    return TEMP_HOT;
}
