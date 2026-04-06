#include <iostream>
#include <vector>
#include <algorithm>
#include "all_z.h"

// Вычисление степени 2^n
std::vector<int> power(int n) {
    std::vector<int> result = {1};
    
    for (int i = 0; i < n; ++i) {
        result = multiply(result, 2);
    }
    
    return result;
}
