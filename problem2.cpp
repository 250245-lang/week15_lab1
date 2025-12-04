#include <iostream>
using namespace std;

int count_digit(int number, int digit, int count = 0) {
    cout << count << " " << number << endl;
    if (number == 0) {
        return count;
    }
    int current_digit = number % 10;
    if (current_digit == digit)return count_digit(number/10, digit, count+1);
    return count_digit(number/10, digit, count);
}

int main() {
    int number, digit;
    cin >> number >> digit;
    cout << count_digit(number, digit) << endl;
}