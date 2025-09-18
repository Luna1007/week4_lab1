#include <iostream>
using namespace std;
int main() {
    int x,y,z;
    cout << "Enter three values of the triangle: ";
    cin >> x >> y >> z;
    if(x+z>=y && x+y>=z && y+x>=z) {
        cout << " The Triangle is valid ";
    } else {
        cout << " The Triangle is NOT valid ";
    }
    return 0;
}