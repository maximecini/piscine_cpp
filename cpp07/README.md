# CPP Module 07

Reference implementation for 42's Piscine CPP Module 07. Each exercise lives in its own folder with an independent `Makefile`.

## Exercises

### ex00 — whatever
Implement the canonical `swap`, `min`, and `max` templates that work with any type supporting the necessary operators. A demonstration `main.cpp` compares integers and strings.

### ex01 — iter
Create a templated `iter` function that applies any callable to each element of an array, preserving const-correctness and forwarding value references. The sample main showcases printing and in-place mutation.

### ex02 — Array
Write a lightweight `Array<T>` template that mimics a subset of `std::vector`: dynamic allocation, deep copy semantics, bounds-checked indexing, and `size()` queries.

## Building
From any exercise folder, run `make` to compile the demo. Use `make run` for a quick execution and `make fclean` to remove build artifacts.
