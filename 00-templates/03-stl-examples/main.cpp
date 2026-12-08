
/**
 * @file main.cpp
 * @brief Demonstrates the use of selected C++ Standard Library algorithms.
 *
 * This program illustrates how to search, count, reverse, and replace
 * elements in a std::vector<int> using standard library algorithms.
 *
 * The algorithms demonstrated are:
 * - std::find: Searches for the first occurrence of a specified value.
 * - std::count: Counts the occurrences of a specified value.
 * - std::reverse: Reverses the order of elements in a range.
 * - std::replace: Replaces all occurrences of a specified value in a range.
 *
 * @author Pedro Perez
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 * All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <iostream>
#include <vector>
#include <algorithm> // For find, count, reverse, replace
#include <iterator>  // For std::distance

/**
 * @brief Entry point of the application.
 *
 * Creates an integer vector and demonstrates four standard library
 * algorithms for searching, counting, reversing, and replacing elements.
 *
 * The results of each operation are displayed on the standard output.
 *
 * @return 0 if the program completes execution successfully.
 *
 * @note The operations std::reverse and std::replace modify the original
 * vector. The operations std::find and std::count do not modify it.
 */
int main(int argc, char* argv[]) {
    // Create a vector of integers
    std::vector<int> vec = {1, 2, 3, 4, 3, 2, 1};

    // **Using std::find**
    int valueToFind = 3;
    auto it = std::find(vec.begin(), vec.end(), valueToFind);
    if (it != vec.end()) {
        std::cout << "The value " << valueToFind << " was found at index: "
                  << std::distance(vec.begin(), it) << std::endl;
    } else {
        std::cout << "The value " << valueToFind << " was not found in the vector." << std::endl;
    }

    // **Using std::count**
    int valueToCount = 2;
    int occurrences = std::count(vec.begin(), vec.end(), valueToCount);
    std::cout << "The value " << valueToCount << " appears " << occurrences << " times in the vector." << std::endl;

    // **Using std::reverse**
    std::cout << "Original vector: ";
    for (int n : vec) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    std::reverse(vec.begin(), vec.end());
    std::cout << "Vector after reversing: ";
    for (int n : vec) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // **Using std::replace**
    int oldValue = 2;
    int newValue = 5;
    std::replace(vec.begin(), vec.end(), oldValue, newValue);
    std::cout << "Vector after replacing " << oldValue << " with " << newValue << ": ";
    for (int n : vec) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}