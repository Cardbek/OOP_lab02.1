#include "pch.h"
#include "CppUnitTest.h"
#include "../lab2.1/Goods.h" 
#include "../lab2.1/Goods.cpp" 
#include "../lab2.1/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestDefaultConstructor)
		{
			Goods g;
			// Перевіряємо, чи задані правильні значення за умовчанням
			Assert::AreEqual(0.1, g.GetFirst(), 0.0001, L"Ціна за умовчанням має бути 0.1");
			Assert::AreEqual(1, g.GetSecond(), L"Кількість за умовчанням має бути 1");
		}

		TEST_METHOD(TestParameterizedConstructor)
		{
			Goods g(15.5, 5);
			Assert::AreEqual(15.5, g.GetFirst(), 0.0001);
			Assert::AreEqual(5, g.GetSecond());
		}

		TEST_METHOD(TestValidationNegativeValues)
		{
			Goods g;
			// Перевіряємо захист від від'ємних значень
			g.SetFirst(-10.0);
			g.SetSecond(-5);

			Assert::AreEqual(0.1, g.GetFirst(), 0.0001, L"Ціна мала змінитись на 0.1 при спробі задати від'ємне число");
			Assert::AreEqual(1, g.GetSecond(), L"Кількість мала змінитись на 1 при спробі задати від'ємне число");
		}

		TEST_METHOD(TestCostCalculation)
		{
			Goods g(10.5, 4);
			// 10.5 * 4 = 42.0
			Assert::AreEqual(42.0, g.cost(), 0.0001, L"Неправильно обчислена вартість (cost)");
		}

		TEST_METHOD(TestPrefixIncrementFirst)
		{
			Goods g(5.0, 2);
			++g; // Має змінити first
			Assert::AreEqual(6.0, g.GetFirst(), 0.0001);
			Assert::AreEqual(2, g.GetSecond(), L"Поле second не мало змінитись");
		}

		TEST_METHOD(TestPostfixIncrementSecond)
		{
			Goods g(5.0, 2);
			g++; // Має змінити second
			Assert::AreEqual(5.0, g.GetFirst(), 0.0001, L"Поле first не мало змінитись");
			Assert::AreEqual(3, g.GetSecond());
		}

		TEST_METHOD(TestPrefixDecrementFloorLimit)
		{
			Goods g(1.0, 2);
			--g; // Якщо first стає менше або рівним 1.0, ми задавали логіку падіння до 0.1
			Assert::AreEqual(0.1, g.GetFirst(), 0.0001, L"Захист від від'ємної/нульової ціни не спрацював");
		}
	};
}