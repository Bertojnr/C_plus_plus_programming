#include <iostream>

// this line helps you to use strings like names etc
#include <string>


int main() {

    // c means character and out is output
    // cout is used to print to the console
    std::cout << "Hello, Ella" << std::endl;
    std::cout << "Welcome to C++ Programming!" << std::endl;
    std::cout << "Do stay with Us!" << std::endl;
    std::cout << "I am going to the States to watch the FIFa World cup in 3 months time this year" << std::endl;


    //variables
    // type of variable name of variable = value
    // Inter data type
    int age = 25; 
    std::cout << "Age: " << age << std::endl;

    int score = 100;
    std::cout << "Class score: " << score << std::endl;


    // Double data type
    double kilogram = 3.5;
    std::cout << "Masses: " << kilogram << std::endl;

    double meter = 14.3;
    std::cout << "Height: " << meter << std::endl;

    // char data type
    char alphabet = 'D';
    std::cout << "Lesson: " << alphabet << std::endl;

    // bool data type
    bool myNameIsMaameEsi = false;
    std::cout << "Myself : " << myNameIsMaameEsi << std::endl;

    bool iSchoolAtMug = true;
    std::cout << "My School: " << iSchoolAtMug << std::endl;

    // string data type
    std::string myfavoriteFootballClub = "Florentina";
    std::cout << "My Favorite football club is called: " << myfavoriteFootballClub << std::endl;

    std::string myFavoriteFood = "Rice";
    std::cout << "My favorite food is: " << myFavoriteFood << std::endl;



    // float data type
    float weight = 56.4;
    
    std::cout << "My enemies said that I weigh: " << weight << std::endl;

    weight = 14.1;

    std::cout << "My enemies said that I weigh: " << weight << std::endl;



    // cin means character input
    std::cout << "Tell me your name: " << std::endl;
    std::string yourName;

    // store the person's name inside a variable called yourName
    std::cin >> yourName;

    //print out out the person's name
    std::cout << "You said your name is: " << yourName << std::endl;


    // example 2 of cin
    std::cout << "Tell me where you stay: " << std::endl;
    std::string yourArea;

    std::cin >> yourArea;

    std::cout << "You said your area is: " << yourArea << std::endl;
    std::cout << "Note that this information will be used against you in the police station. Thank You. Bye!"<< std::endl;

    return 0;

}