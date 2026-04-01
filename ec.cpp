#include <iostream>
#include <string>
#include <algorithm> // For std::transform
#include <cctype>    // For std::tolower

int main() {
    std::string name;
    std::string country;
    int age;

    std::cout << "Enter Full Name: ";
    std::getline(std::cin, name); // Reads the whole line, including spaces

    std::cout << "Enter Age: ";
    std::cin >> age;
    std::cin.ignore(); // Clean up the "Enter" key press left in the buffer

    std::cout << "Enter Country: ";
    std::getline(std::cin, country);

    // This is the "direct" way to lowercase without a manual for-loop
    std::transform(country.begin(), country.end(), country.begin(), ::tolower);

    if (country == "ghana" && age >= 18) {
        std::cout << "Dear " << name << ", you can vote!" << std::endl;
    } else {
        std::cout << "Sorry " << name << " you cannot vote." << std::endl;
    }

    return 0;
}








