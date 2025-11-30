#pragma once
#include "Exceptions.h"

double area1(double a, double b, double c);               // без throw(...)
double area2(double a, double b, double c) throw();        // порожня специфікація
double area3(double a, double b, double c) throw(bad_exception); // стандартна
double area4(double a, double b, double c) throw(ParamException); // власний з полями
