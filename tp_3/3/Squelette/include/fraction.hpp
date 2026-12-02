#ifndef FRACTION_HPP
#define FRACTION_HPP

#include <iostream>
#include <stdexcept>

namespace rational {

/**
 * @brief Rational number.
 *
 */
    class Fraction {
        private:
            int long num_, den_;

            void reduce();
 
        public:

        Fraction(const long& num = 0, const long& den = 1);
        ~Fraction() {};
        long int getNum() noexcept;
        long int getDen() noexcept;
        void validate();
        void reset(const long& num = 0, const long& den = 1);
        void print(std::ostream& out) const noexcept;
        void println(std::ostream& out) const noexcept;
        Fraction add(const Fraction& other) const noexcept;
        Fraction sub(const Fraction& other) const noexcept;
        Fraction mul(const Fraction& other) const noexcept;
        Fraction div(const Fraction& other) const noexcept;
    };  

} // namespace rational

#endif