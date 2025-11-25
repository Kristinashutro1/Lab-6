#include "Fraction.h"
#include <algorithm>
#include <cmath>
#include <iostream>
#include <iomanip>
#include <numeric>
 

// не 0; копирование, сокращение (нод), доступ, вывод, +, *, : 


// не 0 
Rational::Rational(int num, int denom) {
    if (denom == 0)
        throw std::invalid_argument("Determinator can not be 0");
    m_numerator = num;
    m_determinator = denom;
    reduce();
}

// копирования
Rational::Rational(const Rational& other) {
    m_numerator = other.m_numerator;
    m_determinator = other.m_determinator;
}

// нод
int Rational::gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// сокращение 
void Rational::reduce() {
    int d = gcd(abs(m_numerator), abs(m_determinator));
    m_numerator /= d;
    m_determinator /= d;

    
    if (m_determinator < 0) {
        m_numerator = -m_numerator;
        m_determinator = -m_determinator;
    }
}

// доступ
int Rational::getNumerator() const { return m_numerator; }
int Rational::getDenominator() const { return m_determinator; }



// вывод
void Rational::print() const {
    std::cout << m_numerator << "/" << m_determinator;
}

// +
Rational Rational::Add(const Rational& other) const {
    int num = m_numerator * other.m_determinator + other.m_numerator * m_determinator;
    int denom = m_determinator * other.m_determinator;
    return Rational(num, denom);
}

//*
Rational Rational::Multiply(const Rational& other) const {
    return Rational(m_numerator * other.m_numerator, m_determinator * other.m_determinator);
}

//:
Rational Rational::Divide(const Rational& other) const {
    if (other.m_numerator == 0)
        throw std::invalid_argument("Error");
    return Rational(m_numerator * other.m_determinator, m_determinator * other.m_numerator);
}

















