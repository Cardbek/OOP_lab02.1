#pragma once
#include <iostream>
#include <string>

using namespace std;

class Goods {
private:
    double first; // ціна товару (дробове додатне число)
    int second;   // кількість (ціле додатне число)

public:
    // Конструктори та деструктор
    Goods();
    Goods(double, int);
    Goods(const Goods&);
    ~Goods();

    // Методи доступу
    void SetFirst(double);
    void SetSecond(int);
    double GetFirst() const;
    int GetSecond() const;

    // Специфічний метод
    double cost() const;

    // Перевантаження операції присвоєння та приведення типу
    Goods& operator = (const Goods&);
    operator string() const;

    // Дружні функції для вводу/виводу
    friend ostream& operator << (ostream&, const Goods&);
    friend istream& operator >> (istream&, Goods&);

    // Інкремент та декремент (префіксні - для first, постфіксні - для second)
    Goods& operator ++();    // префіксний інкремент
    Goods& operator --();    // префіксний декремент
    Goods operator ++(int);  // постфіксний інкремент
    Goods operator --(int);  // постфіксний декремент
};

// Зовнішня функція для створення об'єкта
Goods makeGoods(double f, int s);