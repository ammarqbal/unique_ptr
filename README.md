# UNIQUE_PTR

This is my implementation of `std::unique_ptr` for learning purposes.

## FEATURES

- Constructor
- Destructor
- Deleted Copy assignment and copy constructor
- Move constructor
- Move assignment
- Converting Move constructor and converting move assignment
- `release()`
- `swap()`
- `reset()`
- `operator*()`
- `operaotr->()`
- `get()`
- `operator bool()`

## TO BE IMPLEMENTED

- Custom Deleter
- Arrays specializaton (`unique_ptr<T[]>`)
- make_unique
- Allocator as well ig

## Build

```bash
mkdir build
cd build
cmake ..
cmake --build .
```
