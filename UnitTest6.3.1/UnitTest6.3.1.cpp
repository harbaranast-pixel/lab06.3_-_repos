#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.3_іт/lab_06_3.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest631
{
	TEST_CLASS(UnitTest631)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[10] = { 1,2,3,4,5,6,7,8,9,10};

			int actual = Sum(a, 10);
			int expected = 30;

			Assert::AreEqual(expected, actual, L"Неправильна кількість елементів");
		}
	};
}
