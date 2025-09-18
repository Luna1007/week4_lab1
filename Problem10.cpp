#include <iostream>
using namespace std;
int main() {
    int x,y;
    cout << "Enter a point (two numbers): ";
    cin >> x >> y;
    if ( sqrt(x*x+y*y)>10) {
        cout << " is not in circle ";
    } else {
        cout<<" is in circle";}
    return 0;
    }

