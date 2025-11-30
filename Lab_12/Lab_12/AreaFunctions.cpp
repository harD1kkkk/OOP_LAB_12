#include "AreaFunctions.h"
#include <cmath>
#include <stdexcept>

double area1(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0)
        throw "Negative or zero side!";
    if (a + b <= c || a + c <= b || b + c <= a)
        throw runtime_error("Not a triangle!");

    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

double area2(double a, double b, double c) throw() {
    throw EmptyException();
}

double area3(double a, double b, double c) throw(bad_exception) {
    throw bad_exception();
}

double area4(double a, double b, double c) throw(ParamException) {
    if (a <= 0 || b <= 0 || c <= 0)
        throw ParamException(a, b, c);
    if (a + b <= c || a + c <= b || b + c <= a)
        throw ParamException(a, b, c);

    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
