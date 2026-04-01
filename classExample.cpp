#include <iostream>

class Person
{
    // std::string is essentially a wrapper around a dynamic array of characters. streatches to accomadate more characters automatically
    // Instead of you manually typing new char[100], the std::string object does it for you
public:
    std::string name;
    void greet()
    {
        std::cout << "Hello, " << name << std::endl;
    }
};

int main()
{
    Person p1;
    p1.name = "Alice";
    p1.greet();

    Person p2;
    p2.name = "Bob";
    p2.greet(); 
    return 0;
}