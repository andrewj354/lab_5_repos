#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_5\lab_5_2\lab_5_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
    TEST_CLASS(Lab52Tests)
    {
    public:

        // x = 2, n = 2, попередній доданок a1 = 4:  R = 2^2 / 2 = 2 -> a2 = 4 * 2 = 8
        TEST_METHOD(TestA_Recurrence)
        {
            double a = 4.0;
            A(2.0, 2, a);
            Assert::AreEqual(8.0, a, 1e-12);
        }

        // e^(1^2) = e^1
        TEST_METHOD(TestS_PositiveX)
        {
            int n;
            double s;
            S(1.0, 1e-7, n, s);
            Assert::AreEqual(exp(1.0), s, 1e-6);
        }

        // e^((-0.5)^2) = e^(0.25)
        TEST_METHOD(TestS_NegativeX)
        {
            int n;
            double s;
            S(-0.5, 1e-7, n, s);
            Assert::AreEqual(exp(0.25), s, 1e-6);
        }
    };
}

