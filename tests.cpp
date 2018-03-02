#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    Directory root;
    assert(root.bytes() == 0);
    auto sub = std::make_unique<Directory>();
    sub->add(std::make_unique<File>(7));
    root.add(std::move(sub));
    root.add(std::make_unique<File>(5));
    assert(root.bytes() == 12);
}
