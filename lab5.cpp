#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Student {
    string name;
    int age;
    double averageGrade;
};

void PrintToConsole(int value) {
    cout << "int: " << value << endl;
}

void PrintToConsole(double value) {
    cout << "double: " << fixed << setprecision(2) << value << endl;
}

void PrintToConsole(char value) {
    cout << "char: '" << value << "'" << endl;
}

void PrintToConsole(const string& value) {
    cout << "string: \"" << value << "\"" << endl;
}

void PrintToConsole(int arr[], int size) {
    cout << "Одномерный массив int[" << size << "]:\n";
    for (int i = 0; i < size; i++) {
        cout << "arr[" << i << "]\t" << arr[i] << endl;
    }
    cout << endl;
}

void PrintToConsole(int arr[][10], int rows, int cols) {
    cout << "Двумерный массив int[" << rows << "][" << cols << "]:\n";
    cout << "\t";
    for (int j = 0; j < cols; j++) {
        cout << "col" << j << "\t";
    }
    cout << "\n";
    for (int i = 0; i < rows; i++) {
        cout << "row" << i << "\t";
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << "\n";
    }
    cout << endl;
}

void PrintToConsole(const Student& student) {
    cout << "Студент:\n";
    cout << "\tИмя: " << student.name << endl;
    cout << "\tВозраст: " << student.age << endl;
    cout << "\tСредний балл: " << fixed << setprecision(2) << student.averageGrade << endl;
    cout << endl;
}

void PrintToConsole(Student students[][10], int rows, int cols) {
    cout << "Двумерный массив студентов [" << rows << "][" << cols << "]:\n";
    cout << "\t\t";
    for (int j = 0; j < cols; j++) {
        cout << "Студент " << j << "\t\t";
    }
    cout << "\n";
    cout << "\t";
    for (int j = 0; j < cols; j++) {
        cout << "Имя\tВозраст\tБалл\t";
    }
    cout << "\n";
    
    for (int i = 0; i < rows; i++) {
        cout << "Группа " << i << "\t";
        for (int j = 0; j < cols; j++) {
            cout << students[i][j].name << "\t"
                 << students[i][j].age << "\t"
                 << fixed << setprecision(1) << students[i][j].averageGrade << "\t";
        }
        cout << "\n";
    }
    cout << endl;
}

int main() {
    cout << "ДЕМОНСТРАЦИЯ РАБОТЫ ФУНКЦИИ PrintToConsole \n" << endl;
    
    cout << "1. Вывод типа int:" << endl;
    int intValue = 42;
    PrintToConsole(intValue);
    
    cout << "2. Вывод типа double:" << endl;
    double doubleValue = 3.14159;
    PrintToConsole(doubleValue);
    
    cout << "3. Вывод типа char:" << endl;
    char charValue = 'A';
    PrintToConsole(charValue);
    
    cout << "4. Вывод типа string:" << endl;
    string stringValue = "Hello, World!";
    PrintToConsole(stringValue);
    
    cout << "5. Вывод одномерного массива int[n]:" << endl;
    int intArray[] = {10, 20, 30, 40, 50};
    int arraySize = sizeof(intArray) / sizeof(intArray[0]);
    PrintToConsole(intArray, arraySize);
    
    cout << "6. Вывод двумерного массива int[n][n]:" << endl;
    int int2DArray[3][10] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15}
    };
    PrintToConsole(int2DArray, 3, 5);
    
    cout << "7. Вывод структуры Student:" << endl;
    Student student1 = {"Иванов Иван", 20, 4.8};
    PrintToConsole(student1);
    
    cout << "8. Вывод двумерного массива Student[][n]:" << endl;
    Student students2D[3][10] = {
        {
            {"Петров Петр", 19, 4.9},
            {"Борисов Борис", 20, 4.5}
        },
        {
            {"Семёнова Елизавета", 18, 4.7},
            {"Глебо Глеб", 21, 4.3}
        },
        {
            {"Винокурова Дарья", 20, 5.0},
            {"Селиерстов Егор", 19, 4.6}
        }
    };
    PrintToConsole(students2D, 3, 2);
    
    return 0;
}