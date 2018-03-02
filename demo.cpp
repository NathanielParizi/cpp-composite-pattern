#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    Directory root;
    root.add(std::make_unique<File>(12));
    std::cout << root.bytes() << '\n';
}
