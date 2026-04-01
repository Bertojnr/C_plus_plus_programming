#include <iostream>

void addThree(int *p);

int main() {
    int a = 5;
    addThree(&a);
    std::cout << a << std::endl;

    return 0;
}

void addThree(int *p) {
    *p = *p + 3;
}