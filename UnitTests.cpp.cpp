#include "pch.h"
#include "CppUnitTest.h"
#include "../CalcApp_Var1/CalcLogic.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestsVar1
{
    TEST_CLASS(UnitTestsVar1)
    {
    public:
        // Для n = 2, x = -2: (-2 + 1)^2 + (-2 + 2)^2 = 1 + 0 = 1
        TEST_METHOD(calculate_n2_xMinus2_returns1)
        {
            double actual = calculate(2, -2.0);
            Assert::AreEqual(1.0, actual, 1e-6);
        }

        // Невалидный n <= 0 должен кидать исключение std::invalid_argument
        TEST_METHOD(calculate_n0_xMinus1_throwsInvalidArgument)
        {
            auto func = [] { calculate(0, -1.0); };
            Assert::ExpectException<std::invalid_argument>(func);
        }

        // Специально неверный ожидаемый результат для скрина "упавшего" теста
        TEST_METHOD(calculate_failingExample_forReport)
        {
            double actual = calculate(2, -2.0);
            Assert::AreEqual(999.0, actual, 1e-6);
        }
    };
}