#include <iostream>

// allocating a single variable
int main() {
    int *p = new int; //dynamically allocate an int
    *p = 42;  //set it value to 42
    std::cout << *p << std::endl;  // print 42
    delete p;  //free memory when done
    return 0;
}