#include <iostream>
using namespace std;


int main() {
    string text;
    getline(cin, text);

    int left = 0, right = text.length()-1;
    bool isPalindrome = true;
    while (left<right) {
        if (text[left]==' ') {
            left++;
            continue;
        }
        if (text[right]==' ') {
            right--;
            continue;
        }
        if (text[left]!=text[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }
    if (isPalindrome)cout<<"Palindrome";
    else cout<<"not palindrome";
}