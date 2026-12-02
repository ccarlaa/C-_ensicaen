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
        friend std::ostream& operator<<(std::ostream& to, const Fraction& from) noexcept;
        Fraction operator+(const Fraction& other) const noexcept;
        Fraction operator-(const Fraction& other) const noexcept;
        Fraction operator*(const Fraction& other) const noexcept;
        Fraction operator/(const Fraction& other) const noexcept;
    };  

} // namespace rational

#endif