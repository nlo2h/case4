#include "gtest/gtest.h"
#include "include/Queue.h"
#include "include/Heap.h"
#include "include/BinaryTree.h"
#include <iostream>

// ================== Queue Tests ==================
TEST(QueueTest, PushPop) {
    Queue q;
    q.push(10);
    EXPECT_EQ(q.pop(), 10);
}

TEST(QueueTest, PopEmptyQueue) {
    Queue q;
    EXPECT_THROW(q.pop(), std::out_of_range);
}

// ================== Heap Tests ==================
TEST(HeapTest, PushPopOrder) {
    Heap h;
    h.push(20);
    h.push(10);
    h.push(30);
    EXPECT_EQ(h.pop(), 30); // max-heap
    EXPECT_EQ(h.pop(), 20);
    EXPECT_EQ(h.pop(), 10);
}

TEST(HeapTest, PopEmptyHeap) {
    Heap h;
    EXPECT_THROW(h.pop(), std::out_of_range);
}

// ================== BinaryTree Tests ==================
TEST(BinaryTreeTest, PushSearch) {
    BinaryTree bt;
    bt.push(5);
    EXPECT_TRUE(bt.search(5));
    EXPECT_FALSE(bt.search(10));
}

TEST(BinaryTreeTest, PushPopSearch) {
    BinaryTree bt;
    bt.push(50);
    EXPECT_EQ(bt.pop(), 50);
    EXPECT_FALSE(bt.search(50));
}

// ================== Main ==================
int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    int result = RUN_ALL_TESTS();

    // Для запуска через .exe: удерживаем окно
    std::cout << "\nPress Enter to exit...";
    std::cin.get();

    return result;
}
