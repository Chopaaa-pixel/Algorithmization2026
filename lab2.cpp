#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double amount = 1000000;   
    int years = 15;           
    double percent = 12;      
    
    cout << "Расчет аннуитетных платежей по кредиту " << endl;
    cout << "Сумма кредита: " << amount << " руб." << endl;
    cout << "Срок кредита: " << years << " лет" << endl;
    cout << "Годовая процентная ставка: " << percent << " %" << endl;
    
    double percentPerMonth = percent / 100 / 12;
    
    int months = years * 12;
    
    double monthPayments = amount * 
        (percentPerMonth / (1 - pow(1 + percentPerMonth, -months)));
    
    double fullAmount = monthPayments * months;
    
    double overpayment = fullAmount - amount;
    cout << fixed << setprecision(2);
    cout << "Ежемесячный платеж: " << monthPayments << " руб." << endl;
    cout << "Итоговая сумма выплат: " << fullAmount << " руб." << endl;
    cout << "Переплата по кредиту: " << overpayment << " руб." << endl;
    cout << "Из них:" << endl;
    cout << "  - основной долг: " << amount << " руб." << endl;
    cout << "  - проценты банку: " << overpayment << " руб." << endl;
    return 0;
}