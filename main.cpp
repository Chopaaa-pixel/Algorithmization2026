#include <iostream>
#include <fstream>
#include <iomanip>
#include "labs.h"

using namespace std;

int main() {
    ofstream outFile("lab4.txt");
    
    if (!outFile.is_open()) {
        cout << "Ошибка: не удалось создать файл lab4.txt!" << endl;
        return 1;
    }
    
    outFile << "Лабораторная работа 1" << endl;
    outFile << "Задача: Вычисление площади треугольника по формуле Герона" << endl;
    outFile << "Входные данные:" << endl;
    outFile << "  Сторона a = 3" << endl;
    outFile << "  Сторона b = 4" << endl;
    outFile << "  Сторона c = 5" << endl;
    outFile << "Результат:" << endl;
    
    double area = calculateTriangleArea(3, 4, 5);
    outFile << fixed << setprecision(2);
    outFile << "  Площадь треугольника = " << area << endl;
    
    outFile << "Лабораторная работа 2" << endl;
    outFile << "Задача: Расчет ежемесячных выплат по кредиту" << endl;
    outFile << "Входные данные:" << endl;
    outFile << "  Сумма кредита = 1000000 руб." << endl;
    outFile << "  Количество лет = 15" << endl;
    outFile << "  Процентная ставка = 12 %" << endl;
    outFile << "Результат:" << endl;
    
    double monthPayment, fullAmount, overpayment;
    calculateCredit(1000000, 15, 12, monthPayment, fullAmount, overpayment);
    
    outFile << fixed << setprecision(2);
    outFile << "  Ежемесячный платеж = " << monthPayment << " руб." << endl;
    outFile << "  Итоговая сумма выплат = " << fullAmount << " руб." << endl;
    outFile << "  Переплата по кредиту = " << overpayment << " руб." << endl;
    
    outFile << "Лабораторная работа 3" << endl;
    outFile << "Задача: Подсчет четных и нечетных чисел в диапазоне" << endl;
    outFile << "Входные данные:" << endl;
    outFile << "  Диапазон: от 1 до 20" << endl;
    outFile << "Результат:" << endl;
    
    int evenCount, oddCount, evenSize, oddSize;
    int evenNumbers[100], oddNumbers[100];
    countEvenOdd(1, 20, evenCount, oddCount, evenNumbers, oddNumbers, evenSize, oddSize);
    
    outFile << "  Четные числа (" << evenCount << " шт.): ";
    for (int i = 0; i < evenSize; i++) {
        outFile << evenNumbers[i] << " ";
    }
    outFile << endl;
    
    outFile << "  Нечетные числа (" << oddCount << " шт.): ";
    for (int i = 0; i < oddSize; i++) {
        outFile << oddNumbers[i] << " ";
    }
    outFile << endl;
    outFile << "  Всего чисел в диапазоне: " << (20 - 1 + 1) << endl;
    
    outFile << "Лабораторная работа 5" << endl;
    outFile << "Задача: Вывод данных разных типов (функция PrintToConsole)" << endl;
    outFile << "Входные данные:" << endl;
    outFile << "  - Целое число: 42" << endl;
    outFile << "  - Дробное число: 3.14159" << endl;
    outFile << "  - Символ: A" << endl;
    outFile << "  - Строка: Hello, World!" << endl;
    outFile << "  - Массив чисел: 10, 20, 30, 40, 50" << endl;
    outFile << "  - Студент: Иванов Иван, 20 лет, балл 4.8" << endl;
    outFile << "Результат (вывод в консоль):" << endl;
    outFile << "  (результаты работы PrintToConsole видны в консоли)" << endl;
    
    outFile.close();
    
    cout << "\n РЕЗУЛЬТАТЫ ЛАБОРАТОРНЫХ РАБОТ\n" << endl;
    
    ifstream inFile("lab4.txt");
    if (!inFile.is_open()) {
        cout << "Ошибка: не удалось открыть файл lab4.txt!" << endl;
        return 1;
    }
    
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();
    
    cout << "Результаты сохранены в файл: lab4.txt" << endl;
    
    cout << "\n ДЕМОНСТРАЦИЯ PrintToConsole \n" << endl;
    
    int num = 42;
    double pi = 3.14159;
    char ch = 'A';
    string text = "Hello, World!";
    int arr[] = {10, 20, 30, 40, 50};
    Student student = {"Иванов Иван", 20, 4.8};
    
    PrintToConsole(num);
    PrintToConsole(pi);
    PrintToConsole(ch);
    PrintToConsole(text);
    PrintToConsole(arr, 5);
    PrintToConsole(student);
    
    return 0;
}