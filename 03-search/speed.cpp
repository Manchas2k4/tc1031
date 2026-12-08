/**
 * @file speed.cpp
 * @author Pedro Perez
 * @brief Implements performance benchmarks and execution-time measurements for the project's algorithms.
 *
 * @details Contains speed tests that evaluate the runtime performance of the implemented
 *          data structures and algorithms. When measuring wall-clock intervals in C++11 or later,
 *          monotonic clocks such as `std::chrono::steady_clock` are recommended to ensure
 *          accurate, drift-free elapsed-time readings.
 *
 * @copyright Copyright (c) 2026 by Tecnologico de Monterrey.
 *            All Rights Reserved. May be reproduced for any non-commercial purpose.
 */

#include <chrono>
#include <iostream>
#include <vector>
#include "search.h"

const int SIZE = 100000000;

using namespace std;
using namespace std::chrono;


int main(int argc, char* argv[]) {
    // Initialize a vector of integers with SIZE elements
    vector<int> v(SIZE);
    int result;

    // Variables to measure execution time
    steady_clock::time_point start, end;
    double timeElapsed;

    // Fill the vector with integers from 1 to SIZE
    for (int i = 0; i < SIZE; i++) {
        v[i] = (i + 1);
    }

    // Perform sequential search
    cout << "Starting sequential\n";
    start = steady_clock::now();
    result = sequentialSearch(v, 0);
    end = steady_clock::now();
    timeElapsed = duration<double, std::milli>(end - start).count();
    cout << "result = " << result << "\n";
    cout << "time = " << timeElapsed << " ms\n";

    // Perform iterative binary search
    std::cout << "Starting iterative binary search\n";
    start = steady_clock::now();
    result = iterativeBinarySearch(v, 0);
    end = steady_clock::now();
    timeElapsed = duration<double, std::milli>(end - start).count();
    cout << "result = " << result << "\n";
    cout << "time = " << timeElapsed << " ms\n";

    // Perform recursive binary search
    cout << "Starting recursive binary search\n";
    start = steady_clock::now();
    result = recursiveBinarySearch(v, 0, v.size() - 1, 0);
    end = steady_clock::now();
    timeElapsed = duration<double, std::milli>(end - start).count();
    cout << "result = " << result << "\n";
    cout << "time = " << timeElapsed << " ms\n";

    return 0;
}