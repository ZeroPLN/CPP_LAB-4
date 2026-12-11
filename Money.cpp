#include "Money.h"

// Конструктор по умолчанию
Money::Money() : rubles(0), kopeks(0) {}

// Конструктор с параметрами
Money::Money(unsigned int r, short int k)
    : rubles(r), kopeks(0) {
  set_kopeks(k);
}

// Конструктор копирования
Money::Money(const Money& m)
    : rubles(m.rubles), kopeks(m.kopeks) {}

// Изменение рублей
void Money::set_rubles(unsigned int r) {
  rubles = r;
}

// Изменение копеек
void Money::set_kopeks(short int k) {
  if (k >= 0 && k <= 99) {
    kopeks = k;
  }
}

// Сравнение денежных сумм
bool Money::equals(const Money& other) const {
  return rubles == other.rubles && kopeks == other.kopeks;
}

// Перегрузка оператора вывода
std::ostream& operator<<(std::ostream& out, const Money& m) {
  out << m.rubles << " руб. " << m.kopeks << " коп.";
  return out;
}