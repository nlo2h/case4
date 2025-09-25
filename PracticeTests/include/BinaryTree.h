#pragma once
#include <memory>
#include <stdexcept>

class BinaryTree {
private:
    struct Node {
        int val;
        std::unique_ptr<Node> left;
        std::unique_ptr<Node> right;
        Node(int v) : val(v), left(nullptr), right(nullptr) {}
    };

    std::unique_ptr<Node> root;

    void insert(std::unique_ptr<Node>& node, int val) {
        if (!node) node = std::make_unique<Node>(val);
        else if (val < node->val) insert(node->left, val);
        else insert(node->right, val);
    }

    bool search(const Node* node, int val) const {
        if (!node) return false;
        if (node->val == val) return true;
        if (val < node->val) return search(node->left.get(), val);
        return search(node->right.get(), val);
    }

    int popNode(std::unique_ptr<Node>& node) {
        if (!node) throw std::out_of_range("Tree is empty");
        int val = node->val;

        if (!node->left && !node->right) {
            node.reset();
        }
        else if (!node->left) {
            node = std::move(node->right);
        }
        else if (!node->right) {
            node = std::move(node->left);
        }
        else {
            // Найти наименьший в правом поддереве
            Node* minParent = node.get();
            std::unique_ptr<Node>* minNode = &node->right;
            while ((*minNode)->left) {
                minParent = minNode->get();
                minNode = &(*minNode)->left;
            }
            val = (*minNode)->val;
            (*minNode)->val = node->val;
            node->val = val;
            popNode(*minNode);
        }
        return val;
    }

public:
    void push(int val) {
        insert(root, val);
    }

    int pop() {
        return popNode(root);
    }

    bool search(int val) const {
        return search(root.get(), val);
    }

    bool empty() const {
        return !root;
    }
};
