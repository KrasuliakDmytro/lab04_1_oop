#include <iostream>
#include <typeinfo>
#include <Windows.h>

#include "List.h"
#include "LinearList.h"
#include "CircularList.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    LinearList linear;
    CircularList circular;

    // Заповнення лінійного списку
    linear.Add(10);
    linear.Add(20);
    linear.Add(30);

    // Заповнення кільцевого списку
    circular.Add(5);
    circular.Add(15);
    circular.Add(25);
    circular.Add(35);

    // Масив вказівників на базовий клас
    List* lists[2];

    lists[0] = &linear;
    lists[1] = &circular;

    cout << "===== СПИСКИ =====" << endl;

    for (int i = 0; i < 2; i++)
    {
        cout << "\nОб'єкт №" << i + 1 << endl;

        // Визначення справжнього типу об'єкта через RTTI
        cout << "Тип об'єкта: "
            << typeid(*lists[i]).name() << endl;

        cout << "Елементи списку: ";
        lists[i]->Display();

        cout << "Кількість елементів: "
            << lists[i]->Count() << endl;
    }

    return 0;
}
