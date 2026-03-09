#include "VectorN.h"
#include <sstream>
#include <cmath>

using namespace std;

double VectorN::getCoord(unsigned int index) const {
    if (index >= N) exit(1); // Або throw out_of_range
    return a[index];
}

void VectorN::setCoord(unsigned int index, double value) {
    if (index >= N) exit(1);
    a[index] = value;
}

// Конструктор без аргументів (вектор розмірності 1 з нульовою координатою)
VectorN::VectorN() : N(1) {
    a = new double[N];
    a[0] = 0.0;
}

// Конструктор ініціалізації розмірністю (заповнює нулями)
VectorN::VectorN(unsigned int n) : N(n > 0 ? n : 1) {
    a = new double[N];
    for (unsigned int i = 0; i < N; ++i) {
        a[i] = 0.0;
    }
}

// Конструктор ініціалізації розмірністю та масивом значень
VectorN::VectorN(unsigned int n, const double* values) : N(n > 0 ? n : 1) {
    a = new double[N];
    for (unsigned int i = 0; i < N; ++i) {
        a[i] = values[i];
    }
}

// Конструктор копіювання (глибоке копіювання)
VectorN::VectorN(const VectorN& other) : N(other.N) {
    a = new double[N];
    for (unsigned int i = 0; i < N; ++i) {
        a[i] = other.a[i];
    }
}

// Деструктор (звільнення пам'яті)
VectorN::~VectorN() {
    delete[] a;
}

// Операція присвоєння (глибоке копіювання з очищенням старої пам'яті)
VectorN& VectorN::operator=(const VectorN& other) {
    if (this != &other) {
        delete[] a; // Видаляємо старий масив
        N = other.N;
        a = new double[N];
        for (unsigned int i = 0; i < N; ++i) {
            a[i] = other.a[i];
        }
    }
    return *this;
}

// Перетворення у рядок
VectorN::operator string() const {
    stringstream ss;
    ss << "(";
    for (unsigned int i = 0; i < N; ++i) {
        ss << a[i];
        if (i < N - 1) ss << ", ";
    }
    ss << ")";
    return ss.str();
}

// Префіксний інкремент (збільшує всі координати на 1)
VectorN& VectorN::operator++() {
    for (unsigned int i = 0; i < N; ++i) a[i] += 1.0;
    return *this;
}

// Постфіксний інкремент
VectorN VectorN::operator++(int) {
    VectorN temp(*this);
    for (unsigned int i = 0; i < N; ++i) a[i] += 1.0;
    return temp;
}

// Префіксний декремент
VectorN& VectorN::operator--() {
    for (unsigned int i = 0; i < N; ++i) a[i] -= 1.0;
    return *this;
}

// Постфіксний декремент
VectorN VectorN::operator--(int) {
    VectorN temp(*this);
    for (unsigned int i = 0; i < N; ++i) a[i] -= 1.0;
    return temp;
}

// Обчислення довжини вектора
double VectorN::length() const {
    double sum = 0;
    for (unsigned int i = 0; i < N; ++i) {
        sum += a[i] * a[i];
    }
    return sqrt(sum);
}

// Множення на скаляр (Вектор * скаляр)
VectorN operator*(const VectorN& v, double scalar) {
    VectorN result(v.N);
    for (unsigned int i = 0; i < v.N; ++i) {
        result.a[i] = v.a[i] * scalar;
    }
    return result;
}

// Множення на скаляр (Скаляр * вектор)
VectorN operator*(double scalar, const VectorN& v) {
    return v * scalar;
}

// Порівняння векторів (за координатами)
bool operator==(const VectorN& v1, const VectorN& v2) {
    if (v1.N != v2.N) return false;
    for (unsigned int i = 0; i < v1.N; ++i) {
        if (abs(v1.a[i] - v2.a[i]) > 1e-9) return false; // Порівняння double
    }
    return true;
}

bool operator!=(const VectorN& v1, const VectorN& v2) {
    return !(v1 == v2);
}

// Порівняння довжин векторів
bool operator<(const VectorN& v1, const VectorN& v2) {
    return v1.length() < v2.length();
}

bool operator>(const VectorN& v1, const VectorN& v2) {
    return v1.length() > v2.length();
}

// Введення
istream& operator>>(istream& in, VectorN& v) {
    cout << "Enter " << v.N << " coordinates: ";
    for (unsigned int i = 0; i < v.N; ++i) {
        in >> v.a[i];
    }
    return in;
}

// Виведення
ostream& operator<<(ostream& out, const VectorN& v) {
    out << string(v);
    return out;
}