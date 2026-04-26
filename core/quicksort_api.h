#pragma once
#include <vector>
#include "../models/product.h"
#include "algorithm.h"

namespace qs {

    template<typename T, typename Compare>
    void sort(std::vector<T>& arr, Compare comp) {
        if (arr.size() <= 1) return;
        quickSort(arr, 0, arr.size() - 1, comp);
    }


    inline void sortByPrice(std::vector<Product>& products) {
        sort(products, [](const Product& a, const Product& b) {
            return a.price < b.price;
        });
    }

    inline void sortByRating(std::vector<Product>& products) {
        sort(products, [](const Product& a, const Product& b) {
            return a.rating < b.rating;
        });
    }

    inline void sortByPriceThenRating(std::vector<Product>& products) {
        sort(products, [](const Product& a, const Product& b) {
            if (a.price == b.price)
                return a.rating < b.rating;
            return a.price < b.price;
        });
    }

}