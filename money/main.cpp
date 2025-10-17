#include <iostream>
#include <windows.h>
#include "money.h"
using namespace std;



int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Money m1, m2;
    cout << "Введення першої суми:\n";
    m1.Read();

    cout << "\nВведення другої суми:\n";
    m2.Read();

    cout << "\nПерша сума: ";
    m1.Display();
    cout << "Друга сума: ";
    m2.Display();

    Money sum = m1 + m2;
    cout << "\nДодавання: ";
    sum.Display();

    Money diff = m1 - m2;
    cout << "Віднімання: ";
    diff.Display();

    Money mul = m1 * 2.5;
    cout << "Множення першої на 2.5: ";
    mul.Display();

    Money div = m1 / 2;
    cout << "Ділення першої на 2: ";
    div.Display();

    double ratio = m1 / m2;
    cout << "\nВідношення першої суми до другої: " << ratio << endl;

    cout << "\nПорівняння:\n";
    if (m1 > m2) cout << "Перша сума більша.\n";
    else if (m1 < m2) cout << "Друга сума більша.\n";
    else cout << "Суми рівні.\n";

    return 0;
}
