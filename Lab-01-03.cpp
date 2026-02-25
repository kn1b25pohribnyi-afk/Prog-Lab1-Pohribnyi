#include <iostream>
#include <cmath>

using namespace std;
int main() {
    double a;

    cout << "Введіть сторону рівностороннього трикутника: " ;
    cin >> a;

    double S = a * a * (sqrt(3) / 4);
    double r =(a *sqrt(3)) /6;
    double R = (a* sqrt (3)) /3;

    cout << "Площа: " << S << endl;
    cout << "Радіус вписаного кола:" << r <<endl;
    cout << "Радіус описаного кола:" << R <<endl;
    return 0;

}