#include <iostream>
#include <string>

int main() {

    std::cout << "Welcome to the Registration Portal for the 2026 FIFA World Cup...! " << std::endl;
    std::cout << "Kindly fill out the information required to obtain tickets for each match day" << std::endl;

    std::string fullName;
    int age;
    std::string country;
    std::string colorOfEyes;
    std::string willYouReturnToYourCountry;

    // std::ws means that
    // you're telling C++: "Skip any leftover white space or newlines, then grab the whole line of text.
    std::cout << "Enter Full Name: " << std::endl;
    std::getline(std::cin >> std::ws, fullName);

    std::cout << "Enter Age " << std::endl;
    std::cin >> age;

    std::cout << "Enter Country of Origin: " << std::endl;
    std::getline(std::cin >> std::ws, country);

    std::cout << "What is the color of your eyes: " << std::endl;
    std::getline(std::cin >> std::ws, colorOfEyes);

    std::cout << "Will you return to your home country after the world cup event: " << std::endl;
    std::getline(std::cin >> std::ws, willYouReturnToYourCountry);

    if (age >= 18 && age<=20) {
        std::cout << "Dear " << fullName << " from " << country << " with " << colorOfEyes << " eyes" << " You are qualified to obtain a beautiful ticket to watch the matches" << std::endl;
        std::cout << "Have fun okay. take lots of pictures!" << std::endl;
    } else {
        std::cout << "Dear sister or aunty or man or brother, Leave me alone okay. I will not give you any ticket." << std::endl;
    }

    return 0;
}

