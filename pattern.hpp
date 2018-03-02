#pragma once

#include <memory>
#include <vector>
#include <cstdint>
#include <utility>

namespace example {

struct Item {
    virtual std::uint64_t bytes() const = 0;
    virtual ~Item() = default;
};
struct File : Item {
    explicit File(std::uint64_t size) : size(size) {}
    std::uint64_t bytes() const override { return size; }
private:
    std::uint64_t size;
};
class Directory : public Item {
    std::vector<std::unique_ptr<Item>> children;
public:
    void add(std::unique_ptr<Item> child) { children.push_back(std::move(child)); }
    std::uint64_t bytes() const override {
        std::uint64_t total = 0;
        for (const auto& child : children) total += child->bytes();
        return total;
    }
};

} // namespace example
