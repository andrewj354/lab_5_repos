#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_5\lab_5_3\lab_5_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest53
{
    TEST_CLASS(Lab53Tests)
    {
    public:

        // Тест 1: перевірка j(0)
        // При x = 0 сума дорівнює 0
        TEST_METHOD(TestJ_Zero)
        {
            Assert::AreEqual(0.0, j(0.0), 1e-12);
        }

        // Тест 2: перевірка j(0.5)
        // Перевіряємо суму шести доданків (i = 0..5)
        TEST_METHOD(TestJ_SeriesBranch_Half)
        {
            double x = 0.5;

            double expected =
                x +
                pow(x, 3) / 6.0 +
                pow(x, 5) / 120.0 +
                pow(x, 7) / 5040.0 +
                pow(x, 9) / 362880.0 +
                pow(x, 11) / 39916800.0;

            Assert::AreEqual(expected, j(x), 1e-12);
        }

        // Тест 3: перевірка j(1)
        // Перевіряємо граничне значення першої гілки if (|x| >= 1)
        TEST_METHOD(TestJ_FormulaBranch_One)
        {
            double expected =
                (cos(1.0) + exp(-1.0)) /
                (cos(1.0) + 1.0);

            Assert::AreEqual(expected, j(1.0), 1e-12);
        }

        // Тест 4: перевірка j(-2)
        // Перевіряємо формулу для від'ємного аргументу (|x| >= 1)
        TEST_METHOD(TestJ_FormulaBranch_Negative)
        {
            double expected =
                (cos(-2.0) + exp(-2.0)) /
                (cos(4.0) + 1.0);

            Assert::AreEqual(expected, j(-2.0), 1e-12);
        }

        // Тест 5: перевірка j(-0.5)
        // Перевіряємо ряд (6 доданків) для від'ємного аргументу (|x| < 1)
        TEST_METHOD(TestJ_SeriesBranch_Negative)
        {
            double x = -0.5;
            
            double expected =
                x +
                pow(x, 3) / 6.0 +
                pow(x, 5) / 120.0 +
                pow(x, 7) / 5040.0 +
                pow(x, 9) / 362880.0 +
                pow(x, 11) / 39916800.0;

            Assert::AreEqual(expected, j(x), 1e-12);
        }
    };
}