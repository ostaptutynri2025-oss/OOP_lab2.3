#pragma once
#include <iostream>
#include <string>
using namespace std;

class VectorN {
private:
    unsigned int N; // розмірність вектора
    double* a;      // масив координат

public:
    double getCoord(unsigned int index) const;
    void setCoord(unsigned int index, double value);
    // Конструктори та деструктор
    VectorN();                                      // без аргументів
    VectorN(unsigned int n);                        // ініціалізації (нульовий вектор)
    VectorN(unsigned int n, const double* values);  // ініціалізації масивом
    VectorN(const VectorN& other);                  // копіювання
    ~VectorN();                                     // деструктор

    // Операція присвоєння
    VectorN& operator=(const VectorN& other);

    // Приведення типу (до рядка)
    operator string() const;

    // Інкремент та декремент (збільшують/зменшують всі координати на 1)
    VectorN& operator++();    // префіксний
    VectorN operator++(int);  // постфіксний
    VectorN& operator--();    // префіксний
    VectorN operator--(int);  // постфіксний

    // Обчислення довжини вектора
    double length() const;

    // Множення на скаляр (дружні функції для a * v та v * a)
    friend VectorN operator*(const VectorN& v, double scalar);
    friend VectorN operator*(double scalar, const VectorN& v);

    // Порівняння векторів (за координатами)
    friend bool operator==(const VectorN& v1, const VectorN& v2);
    friend bool operator!=(const VectorN& v1, const VectorN& v2);

    // Порівняння довжин векторів
    friend bool operator<(const VectorN& v1, const VectorN& v2);
    friend bool operator>(const VectorN& v1, const VectorN& v2);

    // Введення та виведення
    friend istream& operator>>(istream& in, VectorN& v);
    friend ostream& operator<<(ostream& out, const VectorN& v);
}; 