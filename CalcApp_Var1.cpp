#include <iostream>
#include <limits>
#include "CalcLogic.h"

void checkValidInput(std::istream& in) {
    if (in.fail()) {
        in.clear();
        in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        throw std::runtime_error("Invalid input type");
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n = 0;
    double x = 0.0;

    try {
        std::cout << "Введите n: ";
        std::cin >> n;
        checkValidInput(std::cin);

        std::cout << "Введите x: ";
        std::cin >> x;
        checkValidInput(std::cin);

        double y = calculate(n, x);
        std::cout << "Результат y = " << y << std::endl;
    }
    catch (const std::exception& ex) {
        std::cerr << "Ошибка: " << ex.what() << std::endl;
        return 1;
    }

    return 0;
}