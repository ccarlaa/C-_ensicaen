#include <cmath>
#include <cstdlib>
#include <iostream>

#include "rational.hpp"

/**
 * @brief Class Fraction test program.
 *
 * @return @c EXIT_SUCCESS.
 */

using rational::Fraction;

int main(void) {
    try {
        // 1.6 e 1.5: Construtor lógico, valores por omissão e redução automática (6/8 -> 3/4)
        Fraction f1(6, 8);
        Fraction f2(2, 3);
        Fraction fPadrao; // 0/1

        // 1.3: Acessores read-only
        std::cout << "f1 -> num: " << f1.getNum() << ", den: " << f1.getDen() << '\n';

        // 2.2: Impressão via operador << (com CR-LF quando desejado)
        std::cout << "f1 com <<: " << f1 << '\n';
        std::cout << "f1 com << e CR-LF: " << f1 << "\r\n";

        // 1.9 / 2.1: Operações aritméticas com operadores (+, -, *, /)
        std::cout << "Soma: " << (f1 + f2) << "\r\n";
        std::cout << "Subtracao: " << (f1 - f2) << "\r\n";
        std::cout << "Multiplicacao: " << (f1 * f2) << "\r\n";
        std::cout << "Divisao: " << (f1 / f2) << "\r\n";

        // 1.7: reset (altera fração existente, valida e reduz)
        fPadrao.reset(-4, 6); // passa a -2/3
        std::cout << "Apos reset(-4, 6): " << fPadrao << "\r\n";

        // 1.4: Teste de exceção ao tentar criar fração com denominador 0
        Fraction fInvalida(1, 0);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Excecao capturada: " << e.what() << '\n';
    }

    // It's over.
    return EXIT_SUCCESS;
}