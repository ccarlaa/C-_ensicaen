#include "fraction.hpp"
#include <stdexcept>

namespace rational {

    Fraction::Fraction(const long& num, const long& den)
        : num_(num), den_(den) { 
        validate();
        reduce();
    };

    long int Fraction::getNum() noexcept {
        return num_;
    };

    long int Fraction::getDen() noexcept {
        return den_;
    };

    void Fraction::validate(){
        if (den_ == 0) {
            throw std::invalid_argument("Divisao por zero nao e permitida.");
            return;
        }
    };
    
    void Fraction::reduce() {
        long int a_abs = abs(num_);
        long int b_abs = abs(den_);

        long int r = -1;
        long q = 0;

        while(1) {
            q = a_abs / b_abs;
            r = a_abs - b_abs * q;

            if(r == 0) break;

            a_abs = b_abs;
            b_abs = r;
        }

        // Fracao reduzida
        num_ = num_ / b_abs;
        den_ = den_ / b_abs;
        return;
    }

    void Fraction::reset(const long& num, const long& den) {
        num_ = num;
        den_ = den;
        validate();
        reduce();
    };

    std::ostream& operator<<(std::ostream& to, const Fraction& from) noexcept {
        to << from.num_ << '/' << from.den_;
        return to;
    }

    Fraction Fraction::operator+(const Fraction& other) const noexcept {
        return Fraction(num_ * other.den_ + other.num_ * den_, den_ * other.den_);
    }

    Fraction Fraction::operator-(const Fraction& other) const noexcept {
        return Fraction(num_ * other.den_ - other.num_ * den_, den_ * other.den_);
    }

    Fraction Fraction::operator*(const Fraction& other) const noexcept {
        return Fraction(num_ * other.num_, den_ * other.den_);
    }

    Fraction Fraction::operator/(const Fraction& other) const noexcept {
        if (other.num_ == 0) {
            throw std::invalid_argument("Divisao por zero.");
        }
        return Fraction(num_ * other.den_, den_ * other.num_);
    }
} // namespace rational