#include <iostream>
using namespace std;
bool isPalindrome(int num) {
    int original = num, reversed = 0;
    while (num > 0) {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }
    return original == reversed;
}
void displayPalindromes(int count) {
    int found = 0, number = 2;
    while (found < count) {
        if (isPalindrome(number) and number%2==0) {
            cout << number << "\t";
            found++;
            if (found % 5 == 0) {
                cout << endl;
            }
        }
        number++;
    }
}

int main() {
    displayPalindromes(50);
    return 0;
}
