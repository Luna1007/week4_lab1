#include <iostream>
#include <ccomplex>
using namespace std;
int main() {
    char x;
    cout << "Enter one character ";
    cin >> x;
    if (isupper(x)) {
        cout << x << " is uppercase alphabet";
    }
    else if (islower(x)) {
        cout << x << " is lowercase alphabet";
    } else {
        cout << x << " is not an alphabet";
    }
    return 0;

}