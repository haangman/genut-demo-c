#include "temperature.h"

double temp_celsius_to_fahrenheit(double celsius)
{
    return celsius * 9.0 / 5.0 + 32.0;
}

double temp_fahrenheit_to_celsius(double fahrenheit)
{
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

temp_class_t temp_classify(double celsius)
{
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
