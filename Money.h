#pragma once

#include <iostream>

class Money {
public:
  Money();
  Money(unsigned int r, short int k);
  Money(const Money& m);

  unsigned int get_rubles() const { return rubles; }
  short int get_kopeks() const { return kopeks; }

  void set_rubles(unsigned int r);
  void set_kopeks(short int k);

  bool equals(const Money& other) const;

  friend std::ostream& operator<<(std::ostream& out, const Money& m);

private:
  unsigned int rubles;
  short int kopeks;
};
