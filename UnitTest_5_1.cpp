#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_5\lab_5_1\lab_5_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest51
{
    TEST_CLASS(Lab51Tests)
    {
    public:

        // g(1, 1) = (1 * 1) / (1^2 + 1^2) = 1 / 2 = 0.5
        TEST_METHOD(TestG_EqualArguments)
        {
            Assert::AreEqual(0.5, g(1, 1), 1e-9);
        }

        // g(0, 5) = (0 * 5) / (0^2 + 5^2) = 0
        TEST_METHOD(TestG_FirstArgZero)
        {
            Assert::AreEqual(0.0, g(0, 5), 1e-9);
        }

        // g(2, 3) = (2 * 3) / (2^2 + 3^2) = 6 / (4 + 9) = 6 / 13 ≈ 0.461538461538
        TEST_METHOD(TestG_General)
        {
            Assert::AreEqual(6.0 / 13.0, g(2, 3), 1e-9);
        }
    };
}