#include <cassert>
#include <vector>
#include <algorithm>
#include "../core/quicksort_api.h"

void test_int_sort() {
    std::vector<int> v = {5, 3, 1, 4, 2};

    qs::sort(v, [](int a, int b){ return a < b; });

    assert(std::is_sorted(v.begin(), v.end()));
}

void test_product_sort() {
    std::vector<Product> p = {
        {100, 4.0}, {50, 5.0}, {75, 3.0}
    };

    qs::sortByPrice(p);

    assert(p[0].price <= p[1].price);
}

int main() {
    test_int_sort();
    test_product_sort();
}