#include <iostream>
#include <vector>
#include <algorithm>

// Умножение в столбик
std::vector<int> multiply(const std::vector<int>& num, int multiplier) {
    std::vector<int> result;
    int carry = 0;
    
    // Идём справа налево (от младших цифр к старшим)
    for (int i = num.size() - 1; i >= 0; --i) {
        int product = num[i] * multiplier + carry;
        result.push_back(product % 10);
        carry = product / 10;
    }
    
    // Добавляем оставшийся перенос
    while (carry) {
        result.push_back(carry % 10);
        carry /= 10;
    }
    
    // Переворачиваем, чтобы цифры шли в правильном порядке (старшие слева)
    std::reverse(result.begin(), result.end());
    return result;
}

// Вычисление факториала
std:: vector<int> factorial(int n){
    std:: vector<int> result = {1}; // начинаем с 1

    for (int i = 2; i <= n; i++){
        result = multiply(result, i);
    }

    return result;
}

// Вывод значения
void printNumber(const std::vector<int>& num) {
    for (int digit : num) {
        std::cout << digit;
    }
    std:: cout << std:: endl;
}