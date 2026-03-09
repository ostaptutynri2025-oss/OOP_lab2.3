#include <iostream>
#include "VectorN.h"

using namespace std;

// Структура для демонстрації #pragma pack(1)
#pragma pack(push, 1)
class VectorNPacked {
    unsigned int N;
    double* a;
};
#pragma pack(pop)

int main() {
    // 1. Демонстрація розмірів та #pragma pack(1)
    cout << "--- Size Demonstration ---" << endl;
    cout << "Size of VectorN: " << sizeof(VectorN) << " bytes" << endl;
    cout << "Size of VectorN (packed): " << sizeof(VectorNPacked) << " bytes\n" << endl;

    // 2. Конструктори
    cout << "--- Constructors ---" << endl;
    VectorN v1; // Без аргументів
    cout << "Default constructor (v1): " << v1 << endl;

    double coords[] = { 3.0, 4.0 };
    VectorN v2(2, coords); // Ініціалізації
    cout << "Init constructor (v2): " << v2 << " | Length: " << v2.length() << endl;

    VectorN v3 = v2; // Копіювання
    cout << "Copy constructor (v3 = v2): " << v3 << endl;

    // 3. Операція присвоєння
    VectorN v4(3);
    v4 = v2;
    cout << "Assignment (v4 = v2): " << v4 << endl;

    // 4. Множення на скаляр (Варіант 23)
    cout << "\n--- Multiplication by scalar ---" << endl;
    VectorN v5 = v2 * 2.5;
    VectorN v6 = 10.0 * v2;
    cout << "v2 * 2.5 = " << v5 << endl;
    cout << "10.0 * v2 = " << v6 << endl;

    // 5. Порівняння векторів та їх довжин (Варіант 23)
    cout << "\n--- Comparisons ---" << endl;
    cout << "v2 == v3: " << (v2 == v3 ? "True" : "False") << endl;
    cout << "v2 != v5: " << (v2 != v5 ? "True" : "False") << endl;

    double coords2[] = { 6.0, 8.0 }; // Довжина 10
    VectorN v7(2, coords2);
    cout << "v2 length: " << v2.length() << ", v7 length: " << v7.length() << endl;
    cout << "v2 < v7 (by length): " << (v2 < v7 ? "True" : "False") << endl;

    // 6. Інкремент та декремент
    cout << "\n--- Increment / Decrement ---" << endl;
    VectorN v8(2, coords);
    cout << "Initial v8: " << v8 << endl;
    cout << "Prefix ++v8: " << ++v8 << endl;
    cout << "Postfix v8++: " << v8++ << " (now is " << v8 << ")" << endl;

    // 7. Введення з клавіатури
    cout << "\n--- Input ---" << endl;
    VectorN v_in(3); // Вектор на 3 координати
    cin >> v_in;
    cout << "You entered: " << v_in << " | Length: " << v_in.length() << endl;

    // 8. Робота з масивами
    cout << "\n--- Arrays ---" << endl;
    VectorN static_arr[2] = { VectorN(2, coords), VectorN(2, coords2) };
    cout << "Static array [1]: " << static_arr[1] << endl;

    VectorN* dynamic_arr = new VectorN[2];
    dynamic_arr[0] = static_arr[0];
    cout << "Dynamic array [0]: " << dynamic_arr[0] << endl;
    delete[] dynamic_arr; // Звільнення пам'яті масиву

    return 0;
}