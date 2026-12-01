#include <iostream>
#include <stdexcept>

template <class T>
T findMax(const T arr[], int n) {
    if (n <= 0)
        throw std::invalid_argument("Empty array");

    // поиск наибольшего элемента
    T best = arr[0];
    for (int i = 1; i < n; ++i)
        if (arr[i] > best)
            best = arr[i];
    return best;
}

int main() {
    int numbers[] = {-7, -2, -9, -2};
    double fractions[] = {1.5, 4.25, 3.75};
    int single[] = {8};

    std::cout << "Integers: " << findMax(numbers, 4) << '\n';
    std::cout << "Doubles: " << findMax(fractions, 3) << '\n';
    std::cout << "Single: " << findMax(single, 1) << '\n';

    try {
        findMax(numbers, 0);
    } catch (const std::invalid_argument& error) {
        std::cout << "Error: " << error.what() << '\n';
    }
}
