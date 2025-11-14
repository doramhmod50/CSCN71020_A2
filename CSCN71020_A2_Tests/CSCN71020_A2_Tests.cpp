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
	};
}
