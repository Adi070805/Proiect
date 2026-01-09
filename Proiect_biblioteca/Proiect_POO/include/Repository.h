#pragma once
#include <vector>
#include <memory>

template <typename T>
class Repository {
private:
    std::vector<std::shared_ptr<T>> items;

public:
    void add(const std::shared_ptr<T>& item) {
        items.push_back(item);
    }

    const std::vector<std::shared_ptr<T>>& getAll() const {
        return items;
    }
};
