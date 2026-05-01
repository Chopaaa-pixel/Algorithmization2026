#ifndef LABS_H
#define LABS_H

#include <string>

using namespace std;

struct Student {
    string name;
    int age;
    double averageGrade;
};

double calculateTriangleArea(double a, double b, double c);

void calculateCredit(double amount, int years, double percent,
                     double& monthPayment, double& fullAmount, double& overpayment);

void countEvenOdd(int start, int end, int& evenCount, int& oddCount,
                  int evenNumbers[], int oddNumbers[], int& evenSize, int& oddSize);

void PrintToConsole(int value);
void PrintToConsole(double value);
void PrintToConsole(char value);
void PrintToConsole(const string& value);
void PrintToConsole(int arr[], int size);
void PrintToConsole(int arr[][10], int rows, int cols);
void PrintToConsole(const Student& student);
void PrintToConsole(Student students[][10], int rows, int cols);

#endif