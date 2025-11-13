/****************************
 * Автор:       Руднев Д.А. *
 * Дата:        23.10.2025  *
 * Название:    Вариант 11  *
 * **************************/

#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <stdio.h>
using namespace std;

string arabicToRoman(int num) {
  vector<int> values = { 100, 90, 80, 70, 60, 50, 40, 30, 20, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };
  vector<string> romanSymbols = { "C", "XC", "LXXX", "LXX", "LX", "L", "XL", "XXX", "XX", "X", "IX", "VIII", "VII", "VI", "V", "IV", "III", "II", "I" };

  string roman = ""; 

  for (size_t indexI = 0; indexI < values.size(); ++indexI) {
    while (num >= values[indexI]) {
      roman += romanSymbols[indexI]; 
      num -= values[indexI];
    }
  }
  return roman;
}

int romanToArabic(string num) {
  vector<int> values1 = { 100, 90, 80, 70, 60, 50, 40, 30, 20, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };
  vector<string> romanSymbols1 = { "C", "XC", "LXXX", "LXX", "LX", "L", "XL", "XXX", "XX", "X", "IX", "VIII", "VII", "VI", "V", "IV", "III", "II", "I" };

  int arabic = 0;
  size_t position = 0;

  for (size_t indexI = 0; indexI < romanSymbols1.size(); ++indexI) {
    const string& symbol = romanSymbols1[indexI];
    int value = values1[indexI];
    while (position + symbol.length() <= num.length() && num.compare(position, symbol.length(), symbol) == 0) {
      arabic += value;
      position += symbol.length();
    }
  }
  return arabic;
}

  int main() {
    int number;
    printf("Enter the arabic number less than or equal a hundred: ");
    scanf_s("%d", &number);
    while (number > 100) {
      printf("PLEASE!!! enter the arabic number less than or equal a hundred: ");
      scanf_s("%d", &number);

    }
    string romanNumber = arabicToRoman(number);
    printf("Arabic number: %d \t Roman number : %s \n", number, romanNumber.c_str());

    int numberTwo;
    printf("Would you like to convert a Roman numeral to Arabic? write 1 if yes and 0 if no: ");
    scanf_s("%d", &numberTwo);
    if (numberTwo == 1) {
      string numberThree;
      printf("Enter the roman number less than or equal a hundred: ");
      cin >> numberThree;
      while (numberThree.find_first_not_of("IVXLC") != string::npos) {
        printf("PLEASE!!! enter the roman number less than or equal a hundred: ");
        cin >> numberThree;
      }
      int arabicNumber = romanToArabic(numberThree);
      printf("Roman number: %s \t Arabic number : %d \n", numberThree.c_str(), arabicNumber);
    }
    else {
      printf("Ok, goodbuy!");
    }
    return 0;

  }
