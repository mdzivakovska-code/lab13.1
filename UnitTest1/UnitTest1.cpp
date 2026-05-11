#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../lab13.1/lab13.1.cpp"
#include "../lab13.1/var.cpp"
#include "../lab13.1/sum.cpp"
#include "../lab13.1/dod.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			nsVar::x = 2.0;
			nsVar::e = 0.00001;
			double expected = log(2.0);
			nsSum::sum();
			Assert::AreEqual(expected, nsVar::s, 0.001, L"ѕомилка: сума дл€ x=2 порахована неправильно.");
		}
	};
}
