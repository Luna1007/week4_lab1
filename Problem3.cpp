#include <iostream>
using namespace std;
int main() {
    int x,y,z;
    cout << "Enter three integer ";
    cin >> x >> y >> z;
    if (x>y and x>z) {
        cout << x << " is the greatest";
    }
    else if (x<y and z<y) {
        cout << y << " is the greatest";
    }
    else {
        cout << z << " is the greatest";
    }
    return 0;
}