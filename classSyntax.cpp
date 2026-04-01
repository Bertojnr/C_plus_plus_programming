#include <iostream>

class Car
{
public:
    int speed;
    void drive()
    {
        std::cout << "Driving at " << speed << "km/h" << std::endl;
    }
};

int main()
{

    Car myCar; // create an object of type Car
    myCar.speed = 80;
    myCar.drive(); // prints driving at 80 km/h

    return 0;
}