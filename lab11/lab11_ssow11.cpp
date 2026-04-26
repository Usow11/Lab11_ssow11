/**
 * @file Lab11_ssow11.cpp
 * @author Sounkarou Sow
 * @date 2026-04-26
 * @brief Demonstrates exception handling using vectors and try/catch blocks.
 */

#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

/**
 * @brief Entry point for the program. Prompts user for an index and safely retrieves a city.
 * @return 0 to indicate successful execution.
 */
int main()
{
    // Create and populate vector with Ohio cities
    vector<string> cities = { "Columbus", "Cleveland", "Cincinnati", "Toledo", "Akron", "Dayton", "Youngstown" };

    int index;

    // Prompt user
    cout << "Enter an index to look up a city: ";
    cin >> index;

    try
    {
        // Try to access the vector using .at()
        string city = cities.at(index);
        cout << "City at index " << index << " is: " << city << endl;
    }
    catch (out_of_range& e)
    {
        // Handle invalid index
        if (index < 0)
        {
            cout << "Invalid index. Here's the first city instead: " << cities.front() << endl;
        }
        else if (index >= cities.size())
        {
            cout << "Invalid index. Here's the last city instead: " << cities.back() << endl;
        }
    }

    return 0;
}