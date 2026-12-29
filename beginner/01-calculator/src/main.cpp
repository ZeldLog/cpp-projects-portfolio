#include <iostream>
#include "calculator.hpp"

int main() {
    int a {-1};
    int b {-1};

    std::cout << "Entrer le premier nombre : " << '\n';
    std::cin >> a;
    std::cout << "Entrer le second nombre : " << '\n';
    std::cin >> b;


    std::cout << "Résultats de l'opération add : " << add(a,b) << '\n';
    std::cout << "Résultats de l'opération subtract : " << subtract(a,b) << '\n';
    std::cout << "Résultats de l'opération multiply : " << multiply(a,b) << '\n';
    std::cout << "Résultats de l'opération divide : " << divide(a,b) << '\n';

    return 0;
}