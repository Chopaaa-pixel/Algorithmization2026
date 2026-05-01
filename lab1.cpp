#include <iostream>
#include <cmath>  

using namespace std;

int main() {
    double a, b, c;       
    double p;             
    double S;            
    
    cout << "Введите стороны треугольника a, b, c: ";
    cin >> a >> b >> c;
    
    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Ошибка: Стороны должны быть положительными числами!" << endl;
        return 1;
    }
    
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Ошибка: Треугольник с такими сторонами не существует!" << endl;
        return 1;
    }
    
    p = (a + b + c) / 2.0;
    
    S = sqrt(p * (p - a) * (p - b) * (p - c));
    
    cout << "Полупериметр p = " << p << endl;
    cout << "Площадь треугольника S = " << S << endl;
    
    return 0;
}