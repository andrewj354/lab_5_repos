#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_5\lab_5_5\lab_5_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
    TEST_CLASS(Lab55Tests)
    {
    public:

        // 2^10 = 1024,  1024 mod 1000 = 24
        TEST_METHOD(TestPowMod_Small)
        {
            int depth = 0;
            Assert::AreEqual(24LL, PowMod(2, 10, 1000, 1, depth));
        }

        // b^0 = 1
        TEST_METHOD(TestPowMod_ZeroExponent)
        {
            int depth = 0;
            Assert::AreEqual(1LL, PowMod(3, 0, 7, 1, depth));
        }

        // 7^13 mod 10 = 7  (7^4 mod 10 = 1,  13 mod 4 = 1)
        TEST_METHOD(TestPowMod_OddExponent)
        {
            int depth = 0;
            Assert::AreEqual(7LL, PowMod(7, 13, 10, 1, depth));
        }

        // m = 1:  будь-яке число за модулем 1 дорівнює 0
        TEST_METHOD(TestPowMod_ModuloOne)
        {
            int depth = 0;
            Assert::AreEqual(0LL, PowMod(5, 4, 1, 1, depth));
        }

        // великі значення: 123456789^987654321 mod 1000000007
        TEST_METHOD(TestPowMod_Large)
        {
            int depth = 0;
            Assert::AreEqual(652541198LL, PowMod(123456789, 987654321, 1000000007, 1, depth));
        }

        // p = 13: p -> 6 -> 3 -> 1 -> 0, глибина рекурсії 5
        TEST_METHOD(TestDepth_P13)
        {
            int depth = 0;
            PowMod(2, 13, 1000, 1, depth);
            Assert::AreEqual(5, depth);
        }

        // p = 0: лише один виклик, глибина 1
        TEST_METHOD(TestDepth_P0)
        {
            int depth = 0;
            PowMod(2, 0, 1000, 1, depth);
            Assert::AreEqual(1, depth);
        }
    };
}
