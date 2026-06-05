#include "pch.h"
#include "CppUnitTest.h"
#include "../lab13_2_2/lab13_2_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab1322
{
    TEST_CLASS(UnitTestLab1322)
    {
    public:

        TEST_METHOD(TestMacro_IS_EVEN)
        {
            Assert::AreEqual(1, IS_EVEN(4));
            Assert::AreEqual(1, IS_EVEN(0));
            Assert::AreEqual(0, IS_EVEN(7));
            Assert::AreEqual(1, IS_EVEN(-2));
        }

        TEST_METHOD(TestMacro_IS_POSITIVE)
        {
            Assert::AreEqual(1, IS_POSITIVE(5));
            Assert::AreEqual(0, IS_POSITIVE(0));
            Assert::AreEqual(0, IS_POSITIVE(-5));
        }
    };
}