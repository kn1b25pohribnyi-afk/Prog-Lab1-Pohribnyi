#include <iostream>
#include <math.h>

using namespace std;

int main() {
    double a;
    double z1, z2;
    double denominator;

    cout << "Введіть значення а (в радіанах): ";
    cin >> a;

    denominator = cos(a) + 1 - 2 * pow(sin(2 * a), 2);

    if (denominator == 0) {
        cout << "Помилка: Не можна ділити на нуль." << endl;
        return 1;
    }

    z1 = (sin(2 * a) + sin(5 * a) - sin(3 * a)) / denominator;
    z2 = 2 * sin(a);

    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    if (fabs(z1 - z2) < 0.000001)
        cout << "Результати збігаються" << endl;
    else
        cout << "Результати не збігаються" << endl;

    return 0;
}
