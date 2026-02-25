#include <iostream>
#include <cmath>

using namespace std;
int main() {
    double a,b;

    cout << "Введіть два числа: ";
    cin >> a >> b;
    double sumOfSquares = a * a + b * b;
    double sumOfAbs = abs(a) +abs(b);
    cout << "Сума квадратів : " << sumOfSquares << endl;
    cout << "Сума модулів: " << sumOfAbs << endl;

    return 0;
}