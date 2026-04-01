#include <iostream>
using std::endl;

int main() {

    std::cout << "Welcome to the even number factory.....!" << endl;
    int number;
    
    std::cout << "Please enter a number: " << endl;
    std::cin >> number;

    if (number % 2 == 0) {
        std::cout << "You entered an even numbered" << endl;
    } else {
        std::cout << "You entered an odd number" << endl;
    }

    std::cout << "Thank you. Bye!";

    return 0;
}