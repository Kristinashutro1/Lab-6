#pragma once
class Rational {

    private:
    int m_numerator;  // числитель 
    int m_determinator;  // знаменатель

    void reduce();
    int gcd(int a, int b);

    public: 
    Rational(int numerator, int determinator);
    Rational(const Rational& other); 

    int getNumerator() const;
    int getDenominator() const;

    void print() const;

    Rational Add(const Rational& other) const;
    Rational Multiply(const Rational& other) const;
    Rational Divide(const Rational& other) const;

}
;











 