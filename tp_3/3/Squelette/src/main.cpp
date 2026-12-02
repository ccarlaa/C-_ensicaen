#include <cmath>
#include <cstdlib>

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

        // 1.8: print e println (com CR-LF)
        std::cout << "f1 com print: ";
        f1.print(std::cout);
        std::cout << '\n';

        std::cout << "f1 com println: ";
        f1.println(std::cout);

        // 1.9: Operações aritméticas (add, sub, mul, div)
        std::cout << "Soma: ";
        f1.add(f2).println(std::cout);

        std::cout << "Subtracao: ";
        f1.sub(f2).println(std::cout);

        std::cout << "Multiplicacao: ";
        f1.mul(f2).println(std::cout);

        std::cout << "Divisao: ";
        f1.div(f2).println(std::cout);

        // 1.7: reset (altera fração existente, valida e reduz)
        fPadrao.reset(-4, 6); // passa a -2/3
        std::cout << "Apos reset(-4, 6): ";
        fPadrao.println(std::cout);

        // 1.4: Teste de exceção ao tentar criar fração com denominador 0
        Fraction fInvalida(1, 0);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Excecao capturada: " << e.what() << '\n';
    }

  // It's over.
  return EXIT_SUCCESS;
}
