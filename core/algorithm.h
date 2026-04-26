#pragma once
#include <vector>
#include <algorithm>

namespace qs {
// Конфіг
constexpr int INSERTION_SORT_THRESHOLD = 16;

// insertionSort
template<typename T, typename Compare>
void insertionSort(std::vector<T>& arr, int low, int high, Compare comp) {
    for (int i = low + 1; i <= high; i++) {
        T key = arr[i];
        int j = i - 1;

        while (j >= low && comp(key, arr[j])) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
// Median-of-Three Pivot
template<typename T, typename Compare>
void choosePivot(std::vector<T>& arr, int low, int high, Compare comp) {
    int mid = low + (high - low) / 2;

    if (comp(arr[mid], arr[low])) std::swap(arr[mid], arr[low]);
    if (comp(arr[high], arr[low])) std::swap(arr[high], arr[low]);
    if (comp(arr[high], arr[mid])) std::swap(arr[high], arr[mid]);

    std::swap(arr[low], arr[mid]);
}
// Хоар
template<typename T, typename Compare>
int hoarePartition(std::vector<T>& arr, int low, int high, Compare comp) {
    T pivot = arr[low];

    int i = low - 1;
    int j = high + 1;

    while (true) {
        do { i++; } while (comp(arr[i], pivot));
        do { j--; } while (comp(pivot, arr[j]));

        if (i >= j)
            return j;

        std::swap(arr[i], arr[j]);
    }
}
// КвікСорт
template<typename T, typename Compare>
void quickSort(std::vector<T>& arr, int low, int high, Compare comp) {
    while (low < high) {

        if (high - low < INSERTION_SORT_THRESHOLD) {
            insertionSort(arr, low, high, comp);
            return;
        }

        choosePivot(arr, low, high, comp);

        int p = hoarePartition(arr, low, high, comp);

        if (p - low < high - p) {
            quickSort(arr, low, p, comp);
            low = p + 1;
        } else {
            quickSort(arr, p + 1, high, comp);
            high = p;
        }
    }
}
// АПІ
template<typename T, typename Compare>
void sort(std::vector<T>& arr, Compare comp) {
    if (arr.size() <= 1) return;
    quickSort(arr, 0, arr.size() - 1, comp);
}

}