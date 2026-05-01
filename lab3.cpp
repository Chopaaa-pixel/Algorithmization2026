#include <iostream>
#include <vector>

using namespace std;

int main() {
    int start, end;
    
    cout << "Подсчет четных и нечетных чисел" << endl;
    cout << "Введите начало диапазона: ";
    cin >> start;
    cout << "Введите конец диапазона: ";
    cin >> end;
    
    if (start > end) {
        cout << "\nПредупреждение: начало больше конца!" << endl;
        cout << "Автоматически меняем местами..." << endl;
        int temp = start;
        start = end;
        end = temp;
    }
    
    cout << "\nДиапазон: от " << start << " до " << end << endl;
    
    vector<int> evenNumbers;
    vector<int> oddNumbers;
    
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) {
            evenNumbers.push_back(i);
        } else {
            oddNumbers.push_back(i);
        }
    }
    
    cout << "Четные числа (" << evenNumbers.size() << " шт.): ";
    if (evenNumbers.empty()) {
        cout << "нет";
    } else {
        for (int num : evenNumbers) {
            cout << num << " ";
        }
    }
    
    cout << "\nНечетные числа (" << oddNumbers.size() << " шт.): ";
    if (oddNumbers.empty()) {
        cout << "нет";
    } else {
        for (int num : oddNumbers) {
            cout << num << " ";
        }
    }
    
    cout << "Всего чисел в диапазоне: " << (end - start + 1) << endl;
    
    return 0;
}