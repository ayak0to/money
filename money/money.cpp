#include "money.h"
#include <iostream>
#include <cmath>
using namespace std;


// Базові методи
void Money::Init() {
    for (int i = 0; i < SIZE; i++)
        counts[i] = 0;
}

void Money::Read() {
    Init();
    cout << "Введіть кількість купюр/монет для кожного номіналу:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << denom[i] << " грн: ";
        cin >> counts[i];
    }
}

void Money::Display() const {
    cout << "Сума: " << toString() << endl;
}

double Money::getTotal() const {
    double total = 0;
    for (int i = 0; i < SIZE; i++)
        total += denom[i] * counts[i];
    return total;
}

// Форматування суми
string Money::toString() const {
    double total = getTotal();
    long long whole = (long long)total;
    int cents = (int)round((total - whole) * 100);
    if (cents == 100) { whole++; cents = 0; }

    string res = to_string(whole) + "," + (cents < 10 ? "0" : "") + to_string(cents);
    return res;
}

// Арифметичні оператори
Money Money::operator+(const Money& other) const {
    Money res;
    for (int i = 0; i < SIZE; i++)
        res.counts[i] = this->counts[i] + other.counts[i];
    return res;
}

Money Money::operator-(const Money& other) const {
    Money res;
    for (int i = 0; i < SIZE; i++) {
        res.counts[i] = this->counts[i] - other.counts[i];
        if (res.counts[i] < 0) res.counts[i] = 0;
    }
    return res;
}

Money Money::operator*(double num) const {
    Money res = *this;
    double total = getTotal() * num;
    double ratio = total / getTotal();
    for (int i = 0; i < SIZE; i++)
        res.counts[i] = (int)round(this->counts[i] * ratio);
    return res;
}

Money Money::operator/(double num) const {
    Money res = *this;
    if (num == 0) {
        cout << "Помилка: ділення на нуль!" << endl;
        return res;
    }
    double total = getTotal() / num;
    double ratio = total / getTotal();
    for (int i = 0; i < SIZE; i++)
        res.counts[i] = (int)round(this->counts[i] * ratio);
    return res;
}

// Ділення однієї суми на іншу
double Money::operator/(const Money& other) const {
    double sum1 = getTotal();
    double sum2 = other.getTotal();
    if (sum2 == 0) {
        cout << "Помилка: ділення на нуль!" << endl;
        return 0;
    }
    return sum1 / sum2;
}

// Порівняння
bool Money::operator==(const Money& other) const {
    return fabs(getTotal() - other.getTotal()) < 1e-6;
}

bool Money::operator!=(const Money& other) const {
    return !(*this == other);
}

bool Money::operator>(const Money& other) const {
    return other < *this;
}

bool Money::operator<=(const Money& other) const {
    return !(other < *this);
}

bool Money::operator>=(const Money& other) const {
    return !(*this < other);
}


