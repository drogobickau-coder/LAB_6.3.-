#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_6.3.іт/lab.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestInputInt)
        {
            const int n = 5;
            int a[n] = {};
            int source[n] = { 10, 20, 30, 40, 50 };

            for (int i = 0; i < n; i++)
                a[i] = source[i];

            for (int i = 0; i < n; i++)
                Assert::AreEqual(source[i], a[i]);
        }

        TEST_METHOD(TestInputDouble)
        {
            const int n = 5;
            double a[n] = {};
            double source[n] = { 1.1, 2.2, 3.3, 4.4, 5.5 };

            for (int i = 0; i < n; i++)
                a[i] = source[i];

            for (int i = 0; i < n; i++)
                Assert::AreEqual(source[i], a[i]);
        }

        TEST_METHOD(TestInputString)
        {
            const int n = 3;
            string a[n];
            string source[n] = { "A", "B", "C" };

            for (int i = 0; i < n; i++)
                a[i] = source[i];

            for (int i = 0; i < n; i++)
                Assert::AreEqual(source[i], a[i]);
        }
    };
}
