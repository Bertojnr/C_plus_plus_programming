#include <iostream>

int main() {
    int n = 5;
    int *arr = new int[n]; //dynamically allocate array of 5 ints

    for(int i = 0; i < n; i++) {
        arr[i] = i * 2;
    }

    for(int i = 0; i < n; i++) {
        std::cout << arr[i] << "";
    }

    delete[] arr;  // free array memory

    return 0;
}