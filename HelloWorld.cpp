#include <iostream>
#include <vector>

using namespace std;

/**
 * @brief Calculates the average of a list of integers.
 *
 * This function takes a vector of integers, sums all the values,
 * and returns the average as a floating-point number.
 *
 * @param numbers A vector containing integer values.
 * @return float The average of the values in the vector.
 */
float calculateAverage(const vector<int>& numbers)
{
    int sum = 0;

    // Iterate through each number in the vector and accumulate the sum
    for (int num : numbers)
    {
        sum += num;
    }

    // Convert sum to float to avoid integer division
    return static_cast<float>(sum) / numbers.size();
}

/**
 * @brief Program entry point.
 *
 * Demonstrates basic C++ concepts including vectors, functions,
 * loops, and console output.
 *
 * @return int Exit status of the program.
 */
int main()
{
    // Initialize a vector with sample data
    vector<int> data = {1, 2, 3, 4, 5};

    // Display introductory message
    cout << "Hello World, this is for AI Foundations!" << endl;

    // Display the size of the vector
    cout << "Vector size: " << data.size() << endl;

    // Calculate and display the average value
    cout << "Average value: " << calculateAverage(data) << endl;

    return 0;
}
