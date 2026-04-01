#include <iostream>  // Required for input and output (std::cin, std::cout)
#include <string>    // Required to use the 'std::string' data type for words/sentences
#include <algorithm> // Required for 'std::transform' to modify the string
#include <cctype>    // Required for the '::tolower' function used in the transformation

int main() {
    char repeat;

    do {
        // two variables called name and country which will store strings
        std::string name, country;
        // a variable called age that stores an integer
        int age;

        std::cout << "Electoral Commission Eligibility Check" << std::endl;
        
        std::cout << "Enter Full Name: " << std::endl;
        std::getline(std::cin >> std::ws, name); // std::ws clears leading whitespace

        std::cout << "Enter Age: " << std::endl;
        std::cin >> age;

        std::cout << "Enter Country: " << std::endl;
        std::cin >> country;

        // Convert country to lowercase for consistency
        std::transform(country.begin(), country.end(), country.begin(), ::tolower);

        // Using a switch on the FIRST character of the country string
        switch (country[0]) {
            case 'g': 
                if (country == "ghana" && age >= 18) {
                    std::cout << "Dear " << name << ", You can vote." << std::endl;
                } else {
                    std::cout << "You cannot vote." << std::endl;
                }
                break;

            default:
                std::cout << "You cannot vote." << std::endl;
                break;
        }

        std::cout << "\nWould you like to check another voter? (y/n): ";
        std::cin >> repeat;

    } while (repeat == 'y' || repeat == 'Y');

    std::cout << "Exiting program. Goodbye!" << std::endl;

    return 0;
}