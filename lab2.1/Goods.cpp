#include "Goods.h"
#include <sstream>
#include <cstdlib> // для функції exit()

// Конструктор за умовчанням
Goods::Goods() {
    SetFirst(0.1); // мінімальне додатне значення за умовчанням
    SetSecond(1);  // мінімальна кількість
}

// Конструктор ініціалізації
Goods::Goods(double f, int s) {
    SetFirst(f);
    SetSecond(s);
}

// Конструктор копіювання
Goods::Goods(const Goods& r) {
    first = r.first;
    second = r.second;
}

// Деструктор
Goods::~Goods() {}

// Методи запису з обов'язковою перевіркою
void Goods::SetFirst(double f) {
    if (f > 0) {
        first = f;
    }
    else {
        cout << "[Увага] Ціна має бути додатним числом! Встановлено значення 0.1" << endl;
        first = 0.1;
    }
}

void Goods::SetSecond(int s) {
    if (s > 0) {
        second = s;
    }
    else {
        cout << "[Увага] Кількість має бути додатним числом! Встановлено значення 1" << endl;
        second = 1;
    }
}

// Константні методи зчитування
double Goods::GetFirst() const {
    return first;
}

int Goods::GetSecond() const {
    return second;
}

// Обчислення вартості
double Goods::cost() const {
    return first * second;
}

// Операція присвоєння
Goods& Goods::operator = (const Goods& r) {
    if (this != &r) {
        first = r.first;
        second = r.second;
    }
    return *this;
}

// Перетворення у літерний рядок
Goods::operator string() const {
    stringstream ss;
    ss << "Price = " << first << ", Quantity = " << second;
    return ss.str();
}

// Виведення на екран
ostream& operator << (ostream& out, const Goods& r) {
    out << string(r);
    return out;
}

// Введення з клавіатури
istream& operator >> (istream& in, Goods& r) {
    double f;
    int s;
    cout << " Введіть ціну (first) = "; in >> f;
    cout << " Введіть кількість (second) = "; in >> s;

    // Використовуємо сеттери, щоб перевірку неможливо було обійти
    r.SetFirst(f);
    r.SetSecond(s);
    return in;
}

// Префіксний інкремент модифікує поле first
Goods& Goods::operator ++() {
    first++;
    return *this;
}

// Префіксний декремент модифікує поле first
Goods& Goods::operator --() {
    if (first > 1.0) {
        first--;
    }
    else {
        first = 0.1; // Не допускаємо від'ємних значень чи нуля
    }
    return *this;
}

// Постфіксний інкремент модифікує поле second
Goods Goods::operator ++(int) {
    Goods t(*this);
    second++;
    return t;
}

// Постфіксний декремент модифікує поле second
Goods Goods::operator --(int) {
    Goods t(*this);
    if (second > 1) {
        second--;
    }
    return t;
}

// Зовнішня функція створення об'єкта
Goods makeGoods(double f, int s) {
    if (f <= 0 || s <= 0) {
        cout << "Помилка: Параметри не є додатними числами. Завершення роботи." << endl;
        exit(1); // Завершення роботи при неправильних параметрах
    }
    return Goods(f, s);
}