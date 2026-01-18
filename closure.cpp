#include <iostream>
#include <functional>

std::function<int()> makeCounter() {
    int count = 0;
    return [count]() mutable {
        count += 1;
        return count;
    };
}

int main() {
    auto c = makeCounter();
    std::cout << c() << std::endl;
    std::cout << c() << std::endl;
    return 0;
}
