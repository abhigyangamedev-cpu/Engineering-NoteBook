# Engineering NoteBook

My notes and practice code, written in C++.

## Structure

```
Engineering-NoteBook/
├── Cpp/
│   └── Pointers and References/
│       ├── SimplePointers.cpp
│       ├── Dereferencing.cpp
│       ├── PointerArithemetic.cpp
│       ├── ArraysAndPointers.cpp
│       ├── DoublePointers.cpp
│       ├── PassingPointer.cpp
│       ├── ReturnPointers.cpp
│       ├── DynamicMemoryAllocation.cpp
│       ├── References.cpp
│       ├── Pointers and References.pdf
│       └── Problems/
│           ├── MaxElement.cpp
│           ├── ReverseArray.cpp
│           ├── ReverseString.cpp
│           └── SwapPointers.cpp
└── DSA/
    ├── Arrays and Vectors/
    │   └── Leetcode/
    └── Strings/
        └── Leetcode/
```

## DSA

### Arrays and Vectors

LeetCode solutions in `DSA/Arrays and Vectors/Leetcode/`:

| #   | Problem                            |
|-----|------------------------------------|
| 1   | Two Sum                            |
| 4   | Median of Two Sorted Arrays        |
| 11  | Container With Most Water          |
| 26  | Remove Duplicates from Sorted Array |
| 27  | Remove Element                     |
| 121 | Best Time to Buy and Sell Stock    |

### Strings

LeetCode solutions in `DSA/Strings and Character Arrays`:

| #   | Problem                |
|-----|------------------------|
| 9   | Palindrome Number      |

## C++

### Pointers and References

Topic-by-topic examples in `Cpp/Pointers and References/`:

- **SimplePointers**: declaring and initialising pointers
- **Dereferencing**: reading and writing through a pointer
- **PointerArithemetic**: moving pointers with `+`, `-`, `++`, `--`
- **ArraysAndPointers**: how arrays decay to pointers
- **DoublePointers**: pointers to pointers
- **PassingPointer**: passing pointers into functions
- **ReturnPointers**: returning pointers from functions
- **DynamicMemoryAllocation**: `new` / `delete`
- **References**: references and how they differ from pointers

`Pointers and References.pdf` has the accompanying notes. The `Problems/` folder has practice exercises: MaxElement, ReverseArray, ReverseString and SwapPointers.

## Building

Each `.cpp` file is a standalone program, built as its own target by CMake (`CMakeLists.txt`):

```
cmake -B cmake-build-debug
cmake --build cmake-build-debug
```
