#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Enter the speed of a vehicle ";
    cin >> x;
    if (x < 20) {
        cout << x << " You are too slow";
    }
    else if (x>80) {
        cout << x << " You are too fast";
    } else {
        cout << x << " Just right ";
    }
    return 0;
}