#include <iostream>
#include "Goods.h"
#include <Windows.h>

using namespace std;

// Створюємо структуру з такими ж полями для демонстрації #pragma pack(1)
#pragma pack(push, 1)
struct GoodsPacked {
    double first;
    int second;
};
#pragma pack(pop)

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    // 1. Демонстрація розміру класу з #pragma pack(1) і без нього
    cout << "=== Розмір пам'яті ===" << endl;
    cout << "Розмiр класу Goods (стандартне вирiвнювання): " << sizeof(Goods) << " байт" << endl;
    cout << "Розмiр структури GoodsPacked (#pragma pack(1)): " << sizeof(GoodsPacked) << " байт" << endl;
    cout << "---------------------------------------" << endl;

    // 2. Демонстрація різних конструкторів
    cout << "\n=== Створення об'єктiв ===" << endl;
    Goods g1;                  // Конструктор без аргументів
    Goods g2(15.5, 3);         // Конструктор ініціалізації
    Goods g3 = g2;             // Конструктор копіювання

    cout << "g1 (за умовчанням): " << g1 << " | Вартiсть: " << g1.cost() << endl;
    cout << "g2 (iнiцiалiзацiя): " << g2 << " | Вартiсть: " << g2.cost() << endl;
    cout << "g3 (копiювання)   : " << g3 << " | Вартiсть: " << g3.cost() << endl;

    // 3. Операція присвоєння
    g1 = g2;
    cout << "\nПiсля присвоєння g1 = g2:" << endl;
    cout << "g1: " << g1 << endl;

    // 4. Введення з клавіатури
    cout << "\n=== Введення даних об'єкта g4 ===" << endl;
    Goods g4;
    cin >> g4;
    cout << "Ви ввели g4: " << g4 << " | Вартiсть: " << g4.cost() << endl;

    // 5. Демонстрація інкрементів і декрементів
    cout << "\n=== Iнкремент та Декремент для g4 ===" << endl;
    cout << "Початкове значення g4: " << g4 << endl;

    ++g4;
    cout << "Пiсля префiксного ++g4 (цiна++): " << g4 << endl;

    --g4;
    cout << "Пiсля префiксного --g4 (цiна--): " << g4 << endl;

    g4++;
    cout << "Пiсля постфiксного g4++ (кiлькiсть++): " << g4 << endl;

    g4--;
    cout << "Пiсля постфiксного g4-- (кiлькiсть--): " << g4 << endl;

    // 6. Масиви об'єктів
    cout << "\n=== Масив об'єктiв ===" << endl;
    Goods arr[3] = { Goods(10.0, 5), Goods(20.5, 2), Goods(5.25, 10) };
    for (int i = 0; i < 3; i++) {
        cout << "Товар " << i + 1 << " -> " << arr[i] << " | Вартiсть: " << arr[i].cost() << endl;
    }

    // 7. Використання зовнішньої функції makeGoods
    cout << "\n=== Функцiя makeGoods ===" << endl;
    Goods g5 = makeGoods(50.0, 4);
    cout << "Створено функцiєю makeGoods: " << g5 << endl;

    // Для перевірки примусового завершення програми розкоментуйте рядок нижче:
    // Goods err = makeGoods(-5.0, 2); 

    cout << "\nТестування завершено. Натисніть Enter для виходу...";
    cin.ignore();
    cin.get();

    return 0;
}