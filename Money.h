#pragma once

#include <iostream>

class Money {
public:
  // Конструкторы
  Money();
  Money(unsigned int r, short int k);
  Money(const Money& m);

  // Геттеры
  unsigned int get_rubles() const { return rubles; }
  short int get_kopeks() const { return kopeks; }

  // Сеттеры
  void set_rubles(unsigned int r);
  void set_kopeks(short int k);

  // Сравнение денежных сумм
  bool equals(const Money& other) const;

  // Перегрузка оператора вывода
  friend std::ostream& operator<<(std::ostream& out, const Money& m);

private:
  unsigned int rubles;
  short int kopeks;
};