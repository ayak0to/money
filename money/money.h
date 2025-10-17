#pragma once
#include <string>
using namespace std;

class Money {
private:
    static const int SIZE = 10;
    double denom[SIZE] = { 500, 200, 100, 50, 10, 5, 2, 1, 0.5, 0.1 };
    int counts[SIZE];
    double getTotal() const;

public:
    // Базові методи
    void Init();
    void Read();
    void Display() const;
    string toString() const;



    // Арифметичні оператори
    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(double num) const;
    Money operator/(double num) const;
    double operator/(const Money& other) const;

    // Порівняння
    bool operator==(const Money& other) const;
    bool operator!=(const Money& other) const;
    bool operator<(const Money& other) const;
    bool operator>(const Money& other) const;
    bool operator<=(const Money& other) const;
    bool operator>=(const Money& other) const;


};
