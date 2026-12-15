/******************************
* Автор:   Хан Кирилл         *
* Задание: Обработка массивов *
* Вариант: 26                 *
******************************/

#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
  const int maxSize = 20, precision = 15;
  const double maxValue = 1000.0;
  double matrix[maxSize][maxSize];
  int rowCount, columnCount;
  bool ordered[maxSize], nondecreasing, nonincreasing;
  bool found = false;
  double maximum;

  if (!(cin >> rowCount) || cin.peek() > ' ' || rowCount < 1 || rowCount > maxSize ||
      !(cin >> columnCount) || cin.peek() > ' ' || columnCount < 1 || columnCount > maxSize) {
    cout << "INVALID\n";
    return 1;
  }
  for (int rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
      if (!(cin >> matrix[rowIndex][columnIndex]) || cin.peek() > ' ' ||
          abs(matrix[rowIndex][columnIndex]) > maxValue) {
        cout << "INVALID\n";
        return 1;
      }
    }
  }

  for (int rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
    nondecreasing = true;
    nonincreasing = true;
    for (int columnIndex = 1; columnIndex < columnCount; ++columnIndex) {
      if (matrix[rowIndex][columnIndex] < matrix[rowIndex][columnIndex - 1]) {
        nondecreasing = false;
      }
      if (matrix[rowIndex][columnIndex] > matrix[rowIndex][columnIndex - 1]) {
        nonincreasing = false;
      }
    }

    ordered[rowIndex] = nondecreasing || nonincreasing;
    if (ordered[rowIndex]) {
      for (int columnIndex = 0; columnIndex < columnCount; ++columnIndex) {
        if (!found || matrix[rowIndex][columnIndex] > maximum) {
          maximum = matrix[rowIndex][columnIndex];
          found = true;
        }
      }
    }
  }

  cout << setprecision(precision) << "Original matrix:\n";
  for (int rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
    cout << matrix[rowIndex][0];
    for (int columnIndex = 1; columnIndex < columnCount; ++columnIndex) {
      cout << " " << matrix[rowIndex][columnIndex];
    }
    cout << "\n";
  }

  cout << "Ordered rows:\n";
  for (int rowIndex = 0; rowIndex < rowCount; ++rowIndex) {
    if (ordered[rowIndex]) {
      cout << matrix[rowIndex][0];
      for (int columnIndex = 1; columnIndex < columnCount; ++columnIndex) {
        cout << " " << matrix[rowIndex][columnIndex];
      }
      cout << "\n";
    }
  }
  if (found) {
    cout << "Maximum: " << maximum << "\n";
  } else {
    cout << "EMPTY\nMaximum: NONE\n";
  }

  return 0;
}
