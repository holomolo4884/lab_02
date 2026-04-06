#include <iostream>
#include <vector>
#include <algorithm>
#include "all_z.h"

std:: vector<int> fibonacci(int n){
    std:: vector<int> prev = {0}; // предыдущее число (F(0))
    std:: vector<int> curr = {1}; // текущее число (F(1))

    for (int i = 2; i <= n; ++i){
        std:: vector<int> next = addition(prev, curr);
        prev = curr; // предыдущее становится текущим
        curr = next; // текущее становится новым числом
    }

    return curr;
}