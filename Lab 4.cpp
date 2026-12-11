#include "Money.h"

#include <cstdlib>
#include <iostream>
#include <climits>

// Ввод числа с проверкой диапазона
int InputVal(int min, int max) {
  int value;

  while (!(std::cin >> value) || value < min || value > max) {
    std::cin.clear();
    std::cin.ignore(10000, '\n');
    std::cout << "Ошибка ввода, повторите: ";
  }

  return value;
}

// Ввод денежной суммы
Money InputMoney() {
  std::cout << "Введите рубли: ";
  unsigned int rubles = InputVal(0, INT_MAX);

  std::cout << "Введите копейки (0-99): ";
  short int kopeks = InputVal(0, 99);

  return Money(rubles, kopeks);
}

int main() {
  setlocale(LC_ALL, "ru_RU.UTF-8");

  std::cout << "Тестирование класса Money\n";
  std::cout << "Доступные действия:\n";
  std::cout << "1. Конструктор по умолчанию\n";
  std::cout << "2. Конструктор с параметрами\n";
  std::cout << "3. Конструктор копирования\n";
  std::cout << "4. Проверить метод сравнения\n";
  std::cout << "5. Проверить геттеры\n";
  std::cout << "6. Проверить сеттеры\n";
  std::cout << "-1. Выход\n";

  while (true) {
    std::cout << "\nВыберите действие: ";
    int action = InputVal(-1, 6);

    if (action == -1) {
      break;
    }

    switch (action) {
      case 1: {
        Money m;
        std::cout << "Объект по умолчанию: " << m << "\n";
        break;
      }

      case 2: {
        Money m = InputMoney();
        std::cout << "Объект создан: " << m << "\n";
        break;
      }

      case 3: {
        Money original = InputMoney();
        Money copy(original);

        std::cout << "Исходный объект: " << original << "\n";
        std::cout << "Копия объекта: " << copy << "\n";
        break;
      }

      case 4: {
        std::cout << "Первая сумма:\n";
        Money m1 = InputMoney();

        std::cout << "Вторая сумма:\n";
        Money m2 = InputMoney();

        if (m1.equals(m2)) {
          std::cout << "Суммы равны\n";
        } else {
          std::cout << "Суммы не равны\n";
        }

        break;
      }

      case 5: {
        Money m = InputMoney();

        std::cout << "Рубли: " << m.get_rubles() << "\n";
        std::cout << "Копейки: " << m.get_kopeks() << "\n";
        break;
      }

      case 6: {
        Money m = InputMoney();

        std::cout << "Исходный объект: " << m << "\n";

        std::cout << "Введите новые рубли: ";
        int rubles = InputVal(0, INT_MAX);
        m.set_rubles(rubles);

        std::cout << "Введите новые копейки: ";
        int kopeks = InputVal(0, 99);
        m.set_kopeks(kopeks);

        std::cout << "Изменённый объект: " << m << "\n";
        break;
      }

      default:
        std::cout << "Неверный выбор действия\n";
        break;
    }
  }

  return 0;
}