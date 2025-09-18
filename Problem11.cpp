#include <iostream>
using namespace std;
int main() {
    float a,b;
    cout << "Enter weight and price for package 1: ";
    cin >> a >> b;
    float c,d;
    cout <<"Enter weight and price for package 2: ";
    cin >> c >> d;
    if ((a/b)<(c/d)) {
        cout<<"Package2 has a better price";
    } else {
        cout<<"Package1 has a better price";
    }
    return 0;

}