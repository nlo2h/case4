#pragma once
#include <queue>
#include <stdexcept>

class Queue {
private:
    std::queue<int> data;
public:
    void push(int val) {
        data.push(val);
    }

    int pop() {
        if (data.empty())
            throw std::out_of_range("Queue is empty");
        int val = data.front();
        data.pop();
        return val;
    }

    bool empty() const {
        return data.empty();
    }
};
