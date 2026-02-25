#include <iostream>
#include <iomanip>


using namespace std;


int main() {
    double x1, y1, x2, y2, alpha;
    cin >> x1 >> y1 >> x2 >> y2 >> alpha;


    double x = (x1 + alpha * x2) / (1 + alpha);
    double y = (y1 + alpha * y2) / (1 + alpha);


    cout << fixed << setprecision(2);
    cout << x << " " << y;


    return 0;
}

