#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП РІ-13 Резниченко ЛР-6.4/vector.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			vector<int> v(2);
			v[0] = 10;
			v[1] = 20;

			vector<int> result = v + 5;

			Assert::AreEqual(15, result[0]);
			Assert::AreEqual(25, result[1]);
		}
	};
}
