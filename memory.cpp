#include <iostream>

int main() {
    int* data = new int[1'000'000];
    for (int i = 0; i < 1'000'000; i++) {
        data[i] = 1;
    }

    std::cout << data[0] << std::endl;

    delete[] data;
    data = nullptr;
    return 0;
}
