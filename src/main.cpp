#include <iostream>
#include <vector>
#include <algorithm>
#include "all_z.h"

int main(){
    int input_1, input_2, input_11;
    std:: cout << "Введите число input_1: ";
    std:: cin >> input_1;
    std:: cout << "Введите число input_2: ";
    std:: cin >> input_2;
    std:: cout << "Введите число input_11: ";
    std:: cin >> input_11;

    std:: vector<int> vec_factorial = factorial(input_1);
    std:: vector<int> vec_power_1 = power(input_1);
    std:: vector<int> vec_power_2 = power(input_2);
    std:: vector<int> vec_addition = addition(vec_power_1, vec_power_2);
    std:: vector<int> vec_subtract = subtract(vec_power_1, vec_power_2);
    std:: vector<int> vec_fibonacci = fibonacci(input_11);

    std:: cout << "Факториал числа " << input_1 << " = ";
    printNumber(vec_factorial);

    std:: cout << "2^" << input_1 << " = ";
    printNumber(vec_power_1);
    std:: cout << "2^" << input_2 << " = ";
    printNumber(vec_power_2);

    std:: cout << "2^" << input_1 << " + " << "2^" << input_2 << " = ";
    printNumber(vec_addition);

    std:: cout << "2^" << input_1 << " - " << "2^" << input_2 << " = ";
    printNumber(vec_subtract);
    
    std:: cout << input_11 << "-ый элемент последовательносьти Фибоначчи = ";
    printNumber(vec_fibonacci);

    return 0;
}
