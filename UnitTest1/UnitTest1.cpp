#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-1.4/Set.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            // 1. Підготовка (Arrange)
            Set s1, s2;
            s1.Init();
            s2.Init();

            // Формуємо множину A = {1, 2, 3}
            s1.Add(1);
            s1.Add(2);
            s1.Add(3);

            // Формуємо множину B = {3, 4, 5}
            s2.Add(3);
            s2.Add(4);
            s2.Add(5);

            // 2. Дія (Act)
            Set unionSet = s1.Union(s2);           // Має бути {1, 2, 3, 4, 5}
            Set intersectSet = s1.Intersection(s2); // Має бути {3}
            Set diffSet = s1.Difference(s2);       // Має бути {1, 2}

            // 3. Перевірка (Assert)

            // Перевірка об'єднання
            Assert::IsTrue(unionSet.getElement(1));
            Assert::IsTrue(unionSet.getElement(5));
            Assert::IsFalse(unionSet.getElement(10)); // Елемента 10 не має бути

            // Перевірка перетину
            Assert::IsTrue(intersectSet.getElement(3));
            Assert::IsFalse(intersectSet.getElement(1)); // 1 не входить в перетин

            // Перевірка різниці (A - B)
            Assert::IsTrue(diffSet.getElement(1));
            Assert::IsFalse(diffSet.getElement(3)); // 3 була в B, тому видалена

            // Перевірка методу toString
            std::string expected = "1, 2";
            Assert::AreEqual(expected, diffSet.toString());
        }
	};
}
