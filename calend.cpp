#include <iostream>
#include <iomanip>
#include <locale>
using namespace std;

bool isLeap(int year) {
  if (year % 400 == 0) return true;
  if (year % 100 == 0) return false;
  if (year % 4 == 0) return true;
  return false;
}

int main() {
  setlocale(LC_ALL, "");

  int year;
  cout << "Введите год: ";
  cin >> year;

  int daysInMonth[12] = {
    31, 28, 31, 30, 31, 30,
    31, 31, 30, 31, 30, 31
  };

  string monthNames[12] = {
    "Январь", "Февраль", "Март", "Апрель", "Май", "Июнь",
    "Июль", "Август", "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"
  };

  if (isLeap(year)) {
    daysInMonth[1] = 29;
  }

  int weekday = 1;

  for (int y = 1900; y < year; y++) {
    if (isLeap(y)) weekday = (weekday + 2) % 7;
    else           weekday = (weekday + 1) % 7;
  }

  cout << "\nКалендарь на " << year << " год:\n\n";

  for (int month = 0; month < 12; month++) {
    cout << "----- " << monthNames[month] << " -----\n";
    cout << "Вс  Пн  Вт  Ср  Чт  Пт  Сб\n";

    for (int i = 0; i < weekday; i++) {
      cout << "    ";
    }

    for (int d = 1; d <= daysInMonth[month]; d++) {
      cout << setw(2) << d << "  ";
      weekday++;
      if (weekday == 7) {
        weekday = 0;
        cout << "\n";
      }
    }

    cout << "\n\n";
  }

  return 0;
}
