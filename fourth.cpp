#include <iostream>
#include <string>

int main()
{

    std::cout << "Welcome to the Students Registration Portal of Methodist University Ghana...!" << std::endl;
    std::cout << "Please tell us about yourself and afterwards, pick a 4 digit pin number." << std::endl;

    std::string fullName;
    std::cout << "What is your full name?: " << std::endl;
    std::getline(std::cin >> std::ws, fullName);

    std::string department;
    std::cout << "Which department do you belong to?: " << std::endl;
    std::getline(std::cin >> std::ws, department);

    std::string courseLevel;
    std::cout << "Which level are you currently at ?: " << std::endl;
    std::getline(std::cin >> std::ws, courseLevel);

    std::string campusType;
    std::cout << "Enter campus type: " << std::endl;
    std::getline(std::cin >> std::ws, campusType);

    std::string hostelStatus;
    std::cout << "Do you stay at the hostel? : " << std::endl;
    std::getline(std::cin >> std::ws, hostelStatus);

    // stores the 4 digit pin number
    int pin;

    // count the number of times the student has tried to log in
    int attempt = 0;

    // initially no one has logged in so its false
    // this will change when a student successfully logs in
    //it will change to true
    bool loggedInAttempt = false;


    while(!loggedInAttempt && attempt < 3) {
        
    }

    



    return 0;
}