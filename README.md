# Advanced-cpp-course
Tasks from "Designing large systems in C++" VMK MSU course

## Task 1
Small and simple code for calculation of matrix determinant on compile time.
The trick is that this code compiles in C++14, and commented row only compiles in C++17 and later.

## Task 2
Special optimization of std::vector<bool> showcase.

## Task 3
consterxpr strings operation showcase.

## Task 4
The task is to fix the memory operation in the provided TNode template class. The original code - https://mks2.cs.msu.ru/root/pbs_tree

Corrections:
Fixed the use of raw TNode* pointers in the Fork method. Pointers have been replaced with TNodePtr. When working with std::shared_ptr<>, only automatic memory management should be used.
The same applies to the constructor that uses TNode*.
The smart pointer std::shared_ptr<TNode> is explicitly created in the ReplaceLeft and ReplaceRight methods.(this). Replaced by shared_from_this(), this requires the TNode class to inherit from std::enable_shared_from_this<TNode>. With this inheritance, it is required constructors to be public, so they are made public.
The parent variable type has been replaced with weak_ptr<> to avoid circular references.

## Task 5
Example of template class Any, which implemets "type erasure" idiom.

## Task 6
Google Test custom exceptions example.

## Task 7
Simple'ish intrusive pointer implementation. Shared pointer that manages reference counting itself.
