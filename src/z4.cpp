#include <iostream>
#include <vector>
#include <algorithm>

std:: vector<int> subtract(const std:: vector<int>& a, const std:: vector<int>& b){
    std:: vector<int> result;
    int borrow = 0;
    int i = a.size() - 1;
    int j = b.size() - 1;

    while (i >= 0){
        int diff = a[i] - borrow;

        if (j >= 0) diff -= b[j];

        if (diff < 0) {
            diff += 10;
            borrow = 1;
        }
        else borrow = 0;

        result.push_back(diff);
        i--;
        j--;
    }

    std:: reverse(result.begin(), result.end());
    while (result.size() > 1 && result[0] == 0){
        result.erase(result.begin());
    }

    return result;
}