#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

// Шаблонна функція для перевірки, чи є масив невпорядкованим
template <class T>
bool isUnordered(T* arr, int size)
{
    // Масив з 1 або 2 елементів технічно завжди є впорядкованим 
    // (або за зростанням, або за спаданням, або елементи рівні)
    if (size <= 2) return false;

    bool isAscending = true;  // Прапорець для перевірки впорядкування за зростанням
    bool isDescending = true; // Прапорець для перевірки впорядкування за спаданням

    for (int i = 0; i < size - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            isAscending = false; // Знайшли крок вниз то масив точно не впорядкований за зростанням
        }
        if (arr[i] < arr[i + 1])
        {
            isDescending = false; // Знайшли крок вгору то масив точно не впорядкований за спаданням
        }
    }

    // Якщо масив не відсортований ні за зростанням, ні за спаданням то він є повністю невпорядкованим.
    return (!isAscending && !isDescending);
}

// Допоміжна шаблонна функція для виведення масиву на екран
template <class T>
void printArray(T* arr, int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    try
    {
        cout << "--- ДЕМОНСТРАЦІЯ ІНСТАНЦІЮВАННЯ ШАБЛОНУ ---" << endl << endl;

        // Інстанціювання для типу int (Невпорядкований масив)
        int arrInt1[] = { 1, 5, 2, 8, 3 };
        int sizeInt1 = sizeof(arrInt1) / sizeof(arrInt1[0]);
        cout << "Цілочисельний масив 1 (int): ";
        printArray(arrInt1, sizeInt1);
        if (isUnordered(arrInt1, sizeInt1))
            cout << "Результат: Масив НЕВПОРЯДКОВАНИЙ." << endl << endl;
        else
            cout << "Результат: Масив ВПОРЯДКОВАНИЙ." << endl << endl;

        //  Інстанціювання для типу int (Впорядкований масив - нестроге зростання)
        int arrInt2[] = { 1, 2, 2, 4, 5 };
        int sizeInt2 = sizeof(arrInt2) / sizeof(arrInt2[0]);
        cout << "Цілочисельний масив 2 (int): ";
        printArray(arrInt2, sizeInt2);
        if (isUnordered(arrInt2, sizeInt2))
            cout << "Результат: Масив НЕВПОРЯДКОВАНИЙ." << endl << endl;
        else
            cout << "Результат: Масив ВПОРЯДКОВАНИЙ (за зростанням або з однаковими елементами)." << endl << endl;

        //  Інстанціювання для типу double (Впорядкований масив - строге спадання)
        double arrDouble[] = { 9.5, 7.2, 5.1, 3.14, 0.5 };
        int sizeDouble = sizeof(arrDouble) / sizeof(arrDouble[0]);
        cout << "Дійсний масив (double): ";
        printArray(arrDouble, sizeDouble);
        if (isUnordered(arrDouble, sizeDouble))
            cout << "Результат: Масив НЕВПОРЯДКОВАНИЙ." << endl << endl;
        else
            cout << "Результат: Масив ВПОРЯДКОВАНИЙ (за спаданням)." << endl << endl;

        //  Інстанціювання для типу char (Невпорядкований масив)
        char arrChar[] = { 'a', 'z', 'b', 'y', 'c' };
        int sizeChar = sizeof(arrChar) / sizeof(arrChar[0]);
        cout << "Символьний масив (char): ";
        printArray(arrChar, sizeChar);
        if (isUnordered(arrChar, sizeChar))
            cout << "Результат: Масив НЕВПОРЯДКОВАНИЙ." << endl << endl;
        else
            cout << "Результат: Масив ВПОРЯДКОВАНИЙ." << endl << endl;

    }
    catch (exception& e)
    {
        cerr << "Виникла помилка: " << e.what() << endl;
    }

    system("pause");
    return 0;
}