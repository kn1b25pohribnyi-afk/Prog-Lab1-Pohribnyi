#include <iostream>
#include <cmath>

using namespace std;
int main() {
    double x,y;

    cout << "Введіть дійсну частину (x):  ";
    cin >> x;
    cout << "Введіть уявну частину (y): ";
    cin >> y;

    double r = sqrt(x * x + y * y);

    double alpha = atan2(y,x);

    cout << "Тригонометрична форма: " << endl;
    cout << "z = " << r << "(cos(" << alpha << ") + i*sin (" << alpha << "))" << endl;
    return 0;
 }