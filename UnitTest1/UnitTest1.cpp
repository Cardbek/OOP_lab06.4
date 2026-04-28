#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.4/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // Тест 1: Масив повністю невпорядкований (очікуємо true)
        TEST_METHOD(TestIntUnordered)
        {
            int arr[] = { 1, 5, 2, 8, 3 };
            int size = sizeof(arr) / sizeof(arr[0]);

            Assert::IsTrue(isUnordered(arr, size));
        }

        // Тест 2: Масив впорядкований за зростанням (очікуємо false)
        TEST_METHOD(TestIntAscending)
        {
            int arr[] = { 1, 2, 2, 4, 5 };
            int size = sizeof(arr) / sizeof(arr[0]);

            Assert::IsFalse(isUnordered(arr, size));
        }

        // Тест 3: Масив типу double впорядкований за спаданням (очікуємо false)
        TEST_METHOD(TestDoubleDescending)
        {
            double arr[] = { 9.5, 7.2, 5.1, 3.14, 0.5 };
            int size = sizeof(arr) / sizeof(arr[0]);

            Assert::IsFalse(isUnordered(arr, size));
        }

        // Тест 4: Масив з однакових елементів (вважається впорядкованим, очікуємо false)
        TEST_METHOD(TestCharSameElements)
        {
            char arr[] = { 'z', 'z', 'z', 'z' };
            int size = sizeof(arr) / sizeof(arr[0]);

            Assert::IsFalse(isUnordered(arr, size));
        }

        // Тест 5: Масив з 2 елементів (завжди впорядкований або за зростанням, або за спаданням, очікуємо false)
        TEST_METHOD(TestShortArray)
        {
            int arr[] = { 5, 1 };
            int size = sizeof(arr) / sizeof(arr[0]);

            Assert::IsFalse(isUnordered(arr, size));
        }
    };
}