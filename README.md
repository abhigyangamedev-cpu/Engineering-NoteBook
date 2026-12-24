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
    │   ├── Leetcode/
    │   └── Problems/
    ├── LeetCode Misc/
    ├── Linked List/
    ├── Searching/
    │   ├── Leetcode/
    │   └── Problems/
    └── Strings and Character Arrays/
        ├── Leetcode/
        └── Problems/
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
| 48  | Rotate Image                       |
| 53  | Maximum Subarray                   |
| 54  | Spiral Matrix                      |
| 73  | Set Matrix Zeroes                  |
| 118 | Pascal's Triangle                  |
| 121 | Best Time to Buy and Sell Stock    |
| 122 | Best Time to Buy and Sell Stock II |
| 189 | Rotate Array                       |

Practice problems:

- Print All Pairs
- Print Subarrays
- Reverse Array
- Subarray Sums
- Largest Element
- Mango Tree
- Sort Fruits
- Sorting Cabs
- Submatrix Sum
- Wave Print

### LeetCode Misc

| #   | Problem                |
|-----|------------------------|
| 9   | Palindrome Number      |

### Linked List

Practice problems:

- SinglyLinkedList

### Searching

LeetCode solutions in `DSA/Searching/Leetcode/`:

| #   | Problem                |
|-----|------------------------|
| 74  | Search a 2D Matrix     |

Practice problems:

- Binary Search
- Linear Search
- Closest Two Sum
- Lower Bound

### Strings and Character Arrays

LeetCode solutions in `DSA/Strings and Character Arrays/Leetcode/`:

| #    | Problem                                   |
|------|-------------------------------------------|
| 58   | Length of Last Word                       |
| 125  | Valid Palindrome                          |
| 242  | Valid Anagram                             |
| 316  | Remove Duplicate Letters                  |
| 344  | Reverse String                            |
| 392  | Is Subsequence                            |
| 443  | String Compression                        |
| 557  | Reverse Words in a String III             |
| 680  | Valid Palindrome II                       |
| 1662 | Check If Two String Arrays are Equivalent |
| 1768 | Merge Strings Alternately                 |

Practice problems:

- Digit and Spaces
- Largest String
- Shortest Route
- Are Permutations
- Binary String to A Number
- Check Palindrom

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

`Pointers and References.pdf` has the accompanying notes.

Practice exercises in `Cpp/Pointers and References/Problems/`:

- **MaxElement**: finding the largest element using pointers
- **ReverseArray**: reversing an array using pointers
- **ReverseString**: reversing a string using pointers
- **SwapPointers**: swapping two values or pointers

## Building

Each `.cpp` file is a standalone program, built as its own target by CMake (`CMakeLists.txt`):

```
cmake -B cmake-build-debug
cmake --build cmake-build-debug
```
