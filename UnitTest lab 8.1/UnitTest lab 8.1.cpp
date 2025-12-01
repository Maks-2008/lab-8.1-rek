#include "pch.h"
#include "CppUnitTest.h"
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

// --- Підключаємо твої функції ---
int FindThirdComma_Index_Rec(const string& s, int i, int count);
string ReplaceCommas_Rec(const string& s, int i);

namespace UnitTest_Recursion
{
	TEST_CLASS(UnitTest_Recursion)
	{
	public:

		TEST_METHOD(Test_FindThirdComma_Basic)
		{
			string s = "a,b,c,d,e,f";
			// коми на індексах: 1, 3, 5 → третя = 5

			int result = FindThirdComma_Index_Rec(s, 0, 0);
			Assert::AreEqual(5, result);
		}

		TEST_METHOD(Test_FindThirdComma_NoThreeCommas)
		{
			string s = "a,b,c-d";

			int result = FindThirdComma_Index_Rec(s, 0, 0);
			Assert::AreEqual(-1, result);
		}

		TEST_METHOD(Test_FindThirdComma_ExactThree)
		{
			string s = ",,,";
			// індекси 0,1,2 → третя = 2

			int result = FindThirdComma_Index_Rec(s, 0, 0);
			Assert::AreEqual(2, result);
		}

		TEST_METHOD(Test_FindThirdComma_LongString)
		{
			string s = "hello, world, test, data";
			// коми на індексах: 5, 13, 19 → третя = 19

			int result = FindThirdComma_Index_Rec(s, 0, 0);
			Assert::AreEqual(19, result);
		}

		// --------------------------------------  
		//       ТЕСТИ НА ReplaceCommas_Rec
		// --------------------------------------

		TEST_METHOD(Test_ReplaceCommas_Basic)
		{
			string s = "a,b,c";
			string expected = "a**b**c";

			string result = ReplaceCommas_Rec(s, 0);
			Assert::AreEqual(expected, result);
		}

		TEST_METHOD(Test_ReplaceCommas_NoCommas)
		{
			string s = "abcdef";
			string expected = "abcdef";

			string result = ReplaceCommas_Rec(s, 0);
			Assert::AreEqual(expected, result);
		}

		TEST_METHOD(Test_ReplaceCommas_AllCommas)
		{
			string s = ",,,";
			string expected = "******";  // 3 коми → 3 × "**"

			string result = ReplaceCommas_Rec(s, 0);
			Assert::AreEqual(expected, result);
		}

		TEST_METHOD(Test_ReplaceCommas_EmptyString)
		{
			string s = "";
			string expected = "";

			string result = ReplaceCommas_Rec(s, 0);
			Assert::AreEqual(expected, result);
		}

		TEST_METHOD(Test_ReplaceCommas_Mixed)
		{
			string s = "ab,,cd,e";
			string expected = "ab****cd**e";

			string result = ReplaceCommas_Rec(s, 0);
			Assert::AreEqual(expected, result);
		}
	};
}
