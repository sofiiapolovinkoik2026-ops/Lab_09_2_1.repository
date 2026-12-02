#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09_2_1/macros.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab92
{
    TEST_CLASS(UnitTestLab92)
    {
    public:
        TEST_METHOD(TestMacros)
        {
            // Перевіряємо роботу макросів
            Assert::AreEqual(5.0, (double)ABS(-5));
            Assert::AreEqual(9.0, (double)SQR(3));
            Assert::AreEqual(8.0, (double)CUBE(2));
            Assert::AreEqual(4.0, (double)MIN(4, 10));
            Assert::AreEqual(10.0, (double)MAX(4, 10));
        }

        TEST_METHOD(TestFormulaBranch1)
        {
            // При Z = 2, x = 2, y = -3:
            // |2| + |-3| + |2| = 7;  2^3 = 8;  min(7, 8) = 7
            double expected = 7.0;
            double actual = MIN(ABS(2.0) + ABS(-3.0) + ABS(Z), CUBE(2.0));
            Assert::AreEqual(expected, actual);
        }
    };
}
