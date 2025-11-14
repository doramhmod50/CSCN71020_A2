#include "pch.h"
#include "CppUnitTest.h"

extern "C" {
#include "../BCSRec/main.h"
}

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CSCN71020A2Tests
{
	TEST_CLASS(CSCN71020A2Tests)
	{
	public:
		
		TEST_METHOD(Test_GetPerimeter)
		{ 
			int length = 10;
			int width = 5;

		   Assert::AreEqual(30, getPerimeter(&length, &width));
		}
		
		TEST_METHOD(Test_GetArea)
		{
			int length = 10;
			int width = 5;

			Assert::AreEqual(50, getArea(&length, &width));
		} 
        // ===== TASK 2 + TASK 3 (FIXED) TESTS =====

// --- setLength tests ---
        TEST_METHOD(Test_setLength_Valid)
        {
            int length = 10;
            setLength(50, &length);
            Assert::AreEqual(50, length);
        }

        TEST_METHOD(Test_setLength_Invalid_TooLow)
        {
            int length = 10;
            setLength(0, &length);   // invalid
            Assert::AreEqual(10, length); // unchanged
        }

        TEST_METHOD(Test_setLength_Invalid_TooHigh)
        {
            int length = 10;
            setLength(150, &length);   // invalid
            Assert::AreEqual(10, length); // unchanged
        }

        // --- FIXED failing test for Task 3 ---
        TEST_METHOD(Test_setLength_ForceFail_Fixed)
        {
            int length = 10;
            setLength(50, &length);
            Assert::AreEqual(50, length); // corrected expected value
        }

        // --- setWidth tests ---
        TEST_METHOD(Test_setWidth_Valid)
        {
            int width = 20;
            setWidth(40, &width);
            Assert::AreEqual(40, width);
        }

        TEST_METHOD(Test_setWidth_Invalid_TooLow)
        {
            int width = 20;
            setWidth(0, &width);   // invalid input
            Assert::AreEqual(20, width); // unchanged
        }

        TEST_METHOD(Test_setWidth_Invalid_TooHigh)
        {
            int width = 20;
            setWidth(200, &width);  // invalid input
            Assert::AreEqual(20, width); // unchanged
        }
	};
}