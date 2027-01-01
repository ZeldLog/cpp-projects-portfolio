#include "convert.hpp"

double celsius_to_fahrenheit (double celsius_value){
    return (celsius_value * (9/5)) + 32;
}

double celsius_to_kelvin (double celsius_value){
    return celsius_value + 273.15;
}

double fahrenheit_to_celsius (double fahrenheit_value){
    return (fahrenheit_value - 32) * (9/5);
}
double fahrenheit_to_kelvin (double fahrenheit_value){
    return (fahrenheit_value + 459.67) * (5/9);
}

double kelvin_to_fahrenheit (double kelvin_value){
    return (kelvin_value * (9/5)) + 459.67;
}
double kelvin_to_celsius (double kelvin_value){
    return kelvin_value - 273.15;
}
