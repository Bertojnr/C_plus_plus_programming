#include <iostream>
#include <string>

int main()
{
    std::cout << "What is the name of the current month?..." << std::endl;
    std::string nameOfMonth;

    std::cin >> nameOfMonth;

    if (nameOfMonth == "March")
    {
        std::cout << "Goodness, You are so clever. You know all things!" << std::endl;
    }
    else
    {
        std::cout << "Where did you go to school, You are not serious at all!" << std::endl;
    }

    // operator
    // addition, subtraction, division, multiplication
    int sum = 2 + 4;
    std::cout << "The sum of 2 and 4 is: " << sum << std::endl;

    // loops means repetition
    // 3 things go inside the brackets- the initial value, the condition and the update
    for (int i = 5; i <= 10; i++)
    {
        std::cout << "The value of i is: " << i << std::endl;
    }

    // while loop
    int i = 0;

    while (i <= 3)
    {
        std::cout << i << " is less than 3" << std::endl;
        i++;
    }

    // while + if else
    bool capitalCity = true;

    // condition must evaluate to true for the loop to run
    while (capitalCity)
    {
        std::string capital;
        std::cout << "What is the capital of Ghana?" << std::endl;
        std::cin >> capital;

        if (capital == "Accra")
        {
            capitalCity = false;
            std::cout << "Hurray";
        }
        else
        {
            std::cout << "Gad damn it!" << std::endl;
        }
    }

    return 0;
}