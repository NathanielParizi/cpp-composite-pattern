# Composite in C++

**Pattern type:** Structural (GoF).

Files and directories expose a common size operation. Directories own their children with unique pointers.

## Design tradeoff

Recursive queries treat leaves and groups uniformly. Repeated size queries revisit the tree.

## Big O complexity

A tree with n nodes and height h takes O(n) time and O(h) call-stack space to total.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
12
```
