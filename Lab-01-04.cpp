#include <iostream>
using namespace std;
int main() {
    double V1, V2, S, T;

    cout << "Введіть V1, V2, S, T: ";
    cin >> V1 >> V2 >> S >> T;
    double newDistance = S + (V1 +V2) * T;
    cout << "Дистанція після " << T << " години : " << newDistance << " км" << endl;
    return 0;
}
