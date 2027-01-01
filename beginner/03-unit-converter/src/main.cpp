#include <iostream>
#include "convert.hpp"

int main() {
    int value {0};
    int choose {0};

    std::cout << "Enter your value : " << '\n';
    std::cin >> value;

    std::cout << "Select a convertion : " << '\n';
    std::cout << "1) celsius to fahrenheit" << '\n';
    std::cout << "2) celsius to kelvin" << '\n';
    std::cout << "3) fahrenheit to celsius" << '\n';
    std::cout << "4) fahrenheit to kelvin" << '\n';
    std::cout << "5) kelvin to celsius" << '\n';
    std::cout << "6) kelvin to fahrenheit" << '\n';
    std::cin >> choose;

    if (choose == 1){
        value = celsius_to_fahrenheit(value);
    }
    else if (choose == 2){
        value = celsius_to_kelvin(value);
    }
    else if (choose == 3){
        value = fahrenheit_to_celsius(value);
    }
    else if (choose == 4){
        value = fahrenheit_to_kelvin(value);
    }
    else if (choose == 5){
        value = kelvin_to_celsius(value);
    }
    else if (choose == 6){
        value = kelvin_to_fahrenheit(value);
    }
    else {
            std::cerr << "Invalid choose " << '\n';
            return 1;
    }


    std::cout << "Value return : " << value << '\n';
    return 0;
}