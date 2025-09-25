#pragma once
#include <vector>
#include <algorithm>
#include <stdexcept>

class Heap {
private:
    std::vector<int> data;
public:
    void push(int val) {
        data.push_back(val);
        std::push_heap(data.begin(), data.end());
    }

    int pop() {
        if (data.empty())
            throw std::out_of_range("Heap is empty");
        std::pop_heap(data.begin(), data.end());
        int val = data.back();
        data.pop_back();
        return val;
    }

    bool empty() const {
        return data.empty();
    }
};
