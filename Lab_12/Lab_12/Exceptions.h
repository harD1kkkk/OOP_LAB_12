#pragma once
#include <exception>
using namespace std;

class EmptyException {};

class ParamException {
public:
    double a, b, c;
    ParamException(double a, double b, double c)
        : a(a), b(b), c(c) {
    }
};

class DerivedException : public exception {
    double a, b, c;
public:
    DerivedException(double a, double b, double c)
        : a(a), b(b), c(c) {
    }

    const char* what() const noexcept override {
        return "DerivedException: invalid triangle sides";
    }
};
