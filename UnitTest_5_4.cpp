#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_5\lab_5_4\lab_5_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest54
{
    TEST_CLASS(Lab54Tests)
    {
    public:

        // сума з одного доданка (K = N = 3)
        TEST_METHOD(TestS0_SingleTerm)
        {
 
            double expected = (cos(1.5) + sin(6.0)) / (1 + sin(cos(3.0)));
            Assert::AreEqual(expected, S0(3, 3), 1e-12);
        }

        // сума з трьох доданків (i = 3, 4, 5)
        TEST_METHOD(TestS0_ThreeTerms)
        {
            double e3 = (cos(1.5) + sin(6.0)) / (1 + sin(cos(3.0)));
            double e4 = (cos(2.0) + sin(8.0)) / (1 + sin(cos(4.0)));
            double e5 = (cos(2.5) + sin(10.0)) / (1 + sin(cos(5.0)));
            Assert::AreEqual(e3 + e4 + e5, S0(3, 5), 1e-12);
        }

        // 1) спуск, i спадає
        TEST_METHOD(TestS1_MatchesIterative)
        {
            Assert::AreEqual(S0(3, 12), S1(3, 12, 12, 0), 1e-12);
        }

        // 2) спуск, i зростає
        TEST_METHOD(TestS2_MatchesIterative)
        {
            Assert::AreEqual(S0(3, 12), S2(3, 12, 3, 0), 1e-12);
        }

        // 3) підйом, i спадає
        TEST_METHOD(TestS3_MatchesIterative)
        {
            Assert::AreEqual(S0(3, 12), S3(3, 12, 12), 1e-12);
        }

        // 4) підйом, i зростає
        TEST_METHOD(TestS4_MatchesIterative)
        {
            Assert::AreEqual(S0(3, 12), S4(3, 12, 3), 1e-12);
        }
    };
}
