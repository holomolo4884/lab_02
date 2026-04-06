#include <iostream>
#include <vector>
#include <algorithm>

// функиция сложения больших чисел
std:: vector<int> addition(const std:: vector<int>& a, const std:: vector<int>& b){
    std:: vector <int> result;
    int carry = 0;
    int i = a.size() - 1;
    int j = b.size() - 1;

    while (i >= 0 || j >= 0 || carry > 0){
        int sum = carry;
        if (i >= 0) sum += a[i--]; // берём цифру из a и сдвигаем индекс влево
        if (j >= 0) sum += b[j--]; // берём цифру из b и сдвигаем индекс влево
        result.push_back(sum % 10);
        carry = sum / 10;
    }
    std:: reverse(result.begin(), result.end());
    return result;
}