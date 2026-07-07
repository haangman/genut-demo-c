#ifndef TEMPERATURE_H
#define TEMPERATURE_H

/* 온도 변환/분류. GENUT 검증용 데모 모듈.
 * 절대영도(-273.15°C / -459.67°F) 미만 입력은 절대영도로 잘라 처리한다. */

typedef enum {
    TEMP_FREEZING = 0, /* < 0°C */
    TEMP_COLD = 1,     /* 0°C ~ 15°C 미만 */
    TEMP_MILD = 2,     /* 15°C ~ 28°C 미만 */
    TEMP_HOT = 3       /* >= 28°C */
} temp_class_t;

double temp_celsius_to_fahrenheit(double celsius);
double temp_fahrenheit_to_celsius(double fahrenheit);
temp_class_t temp_classify(double celsius);

#endif /* TEMPERATURE_H */
