#include <iostream>
using namespace std;

int find_min_digit(int number, int min_digit = INT_MAX) {
    int current_digit = number % 10;
    if (number==0)return min_digit;
    if (current_digit < min_digit) {
        return find_min_digit(number/10, current_digit);
    }
    return find_min_digit(number/10, min_digit);
}

int main() {
    int number;
    cin >> number;
    cout << find_min_digit(number);
}