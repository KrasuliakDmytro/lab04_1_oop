#include "pch.h"
#include "CppUnitTest.h"
#include "../lr4_1/List.h"
#include "../lr4_1/List.cpp"
#include "../lr4_1/LinearList.h"
#include "../lr4_1/LinearList.cpp"
#include "../lr4_1/CircularList.h"
#include "../lr4_1/CircularList.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestLinearAddOne)
        {
            LinearList list;

            list.Add(10);

            Assert::AreEqual(1, list.Count());
        }

        // Перевірка додавання декількох елементів
        TEST_METHOD(TestLinearAddSeveral)
        {
            LinearList list;

            list.Add(10);
            list.Add(20);
            list.Add(30);

            Assert::AreEqual(3, list.Count());
        }

        // Перевірка порожнього лінійного списку
        TEST_METHOD(TestLinearEmpty)
        {
            LinearList list;

            Assert::AreEqual(0, list.Count());
        }
    

        // Перевірка додавання одного елемента
        TEST_METHOD(TestCircularAddOne)
        {
            CircularList list;

            list.Add(5);

            Assert::AreEqual(1, list.Count());
        }

        // Перевірка додавання декількох елементів
        TEST_METHOD(TestCircularAddSeveral)
        {
            CircularList list;

            list.Add(5);
            list.Add(15);
            list.Add(25);
            list.Add(35);

            Assert::AreEqual(4, list.Count());
        }

        // Перевірка порожнього кільцевого списку
        TEST_METHOD(TestCircularEmpty)
        {
            CircularList list;

            Assert::AreEqual(0, list.Count());
        }
    

        // Перевірка роботи через вказівник на базовий клас
        TEST_METHOD(TestPolymorphism)
        {
            LinearList linear;
            CircularList circular;

            List* lists[2];

            lists[0] = &linear;
            lists[1] = &circular;

            lists[0]->Add(10);
            lists[0]->Add(20);

            lists[1]->Add(5);
            lists[1]->Add(15);
            lists[1]->Add(25);

            Assert::AreEqual(2, lists[0]->Count());
            Assert::AreEqual(3, lists[1]->Count());
        }

        // Перевірка визначення справжнього типу RTTI
        TEST_METHOD(TestRTTI)
        {
            LinearList linear;
            CircularList circular;

            List* lists[2] = { &linear, &circular };

            Assert::IsTrue(typeid(*lists[0]) == typeid(LinearList));
            Assert::IsTrue(typeid(*lists[1]) == typeid(CircularList));
        }
	};
}
