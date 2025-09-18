#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int originalNum = num;
    int reversedNum = 0;
    int temp = num;

    while (temp != 0) {
        int digit = temp % 10;
        reversedNum = reversedNum * 10 + digit;
        temp /= 10;
    }

    if (originalNum == reversedNum) {
        cout << originalNum << " is a palindrome." << std::endl;
    } else {
        cout << originalNum << " is not a palindrome." << std::endl;
    }

    return 0;
}