#include <iostream>
#include <vector>
#include <iomanip>
#include <cstdlib>
#include <ctime>

#include "core/algorithm.h"
struct Product {
    double price;
    double rating;
};

// Генерація тестових даних
std::vector<Product> generateData(int n) {
    std::vector<Product> data;
    data.reserve(n);

    for (int i = 0; i < n; i++) {
        data.push_back({
            10.0 + rand() % 9990,
            1.0 + (rand() % 40) / 10.0
        });
    }
    return data;
}

// Вивід результатів

void printProducts(const std::vector<Product>& products, int count = 10) {
    std::cout << "\n=== TOP PRODUCTS ===\n";
    std::cout << "Idx | Price ($) | Rating\n";
    std::cout << "-------------------------\n";

    for (int i = 0; i < count && i < products.size(); i++) {
        std::cout << std::setw(3) << i + 1 << " | "
                  << std::setw(9) << products[i].price << " | "
                  << std::fixed << std::setprecision(1)
                  << products[i].rating << "\n";
    }
}
// MAIN (точка входу)
int main() {
    //  Ініціалізація генератора випадкових чисел
    srand(time(nullptr));

    const int N = 100000;

    std::cout << "Generating data...\n";
    auto products = generateData(N);

    std::cout << "Sorting...\n";
    //  Виклик алгоритму сортування (Core модуль)
    qs::sort(products, [](const Product& a, const Product& b) {
        return a.price < b.price;
    });

    printProducts(products);

    return 0;
}