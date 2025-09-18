#include <iostream>
using namespace std;
int main() {
    float a, b, c;
    cout << "Enter three inputs ";
    cin >> a >> b >> c;
    double x1,x2;
    x1=(-b+sqrt(b*b-4*a*c))/(2*a);
    x2=(-b-sqrt(b*b-4*a*c))/(2*a);
    if (x1==x2) {
        cout << "x1=x2="<<x1;
    } else {
        cout << "x1="<<x1<<"  "<<"x2="<<x2<<endl;
    }
    cin >> x1 >> x2;
    return 0;

}