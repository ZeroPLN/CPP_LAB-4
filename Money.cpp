#include "Money.h"

Money::Money() : rubles(0), kopeks(0) {}

Money::Money(unsigned int r, short int k)
    : rubles(r), kopeks(0) {
  set_kopeks(k);
}

Money::Money(const Money& m)
    : rubles(m.rubles), kopeks(m.kopeks) {}

void Money::set_rubles(unsigned int r) {
  rubles = r;
}

void Money::set_kopeks(short int k) {
  if (k >= 0 && k <= 99) {
    kopeks = k;
  }
}

bool Money::equals(const Money& other) const {
  return rubles == other.rubles && kopeks == other.kopeks;
}

std::ostream& operator<<(std::ostream& out, const Money& m) {
  out << m.rubles << " руб. " << m.kopeks << " коп.";
  return out;
}
