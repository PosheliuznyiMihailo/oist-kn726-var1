#pragma once
#include <stdexcept>

inline void checkValidParams(int n, double x) {
    if (n <= 0) {
        throw std::invalid_argument("n must be positive");
    }
    if (x >= 0.0) {
        throw std::domain_error("Division by zero when i == j in product");
    }
}

inline double calculate(int n, double x) {
    checkValidParams(n, x);

    double result = 0.0;

    if (x < 0.0) {
        for (int i = 1; i <= n; ++i) {
            double term = static_cast<double>(i) + x;
            result += term * term;
        }
    }
    else {
        for (int i = 0; i <= n - 1; ++i) {
            double prod = 1.0;
            for (int j = 1; j <= n; ++j) {
                double denom = static_cast<double>(i - j);
                if (denom == 0.0) {
                    throw std::domain_error("Division by zero");
                }
                prod *= (x + static_cast<double>(i)) / denom;
            }
            result += prod;
        }
    }

    return result;
}