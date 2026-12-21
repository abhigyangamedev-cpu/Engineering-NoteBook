# Engineering Notebook repo

My C++ practice: DSA problems (LeetCode and course problems) and C++ topics like pointers and OOP.
Every solution is a standalone `.cpp` file with its own `main`.

## Fixing rules

You are run automatically after I push. Your only job is to keep my code correct.

### What to check
For each file in the list you were given:
1. Compile it: `g++ -std=c++17 -Wall -Wextra -o /tmp/prog "<file>"`.
2. Run it. If it reads input, feed it the example from the problem (in comments, or the LeetCode problem in the file name) with `printf ... | timeout 5 /tmp/prog`.
3. Test edge cases yourself: empty input, a single element, all negative numbers, duplicates, the largest and smallest values, input without a trailing newline.
4. For LeetCode files (the name starts with the problem number), make sure the solution matches the problem's required time complexity.

### What counts as a bug (fix these)
- Compile errors.
- Wrong output for any valid input, including edge cases.
- Undefined behaviour: out-of-bounds access, reading uninitialised memory, dangling pointers or references, integer overflow within the problem's limits.
- Crashes, infinite loops, hangs.
- A complexity that breaks the problem's stated limits.

### What is NOT a bug (leave these alone)
- Style, formatting, naming, `bits/stdc++.h`, `using namespace std`, `and`/`or`.
- Passing by value where it still works.
- Sign-compare warnings from `int i < v.size()`.
- Code that is commented out.
- Anything that isn't a `.cpp` file: never touch `.idea/`, PDFs, or other files.

### How to fix
- Make the smallest change that fixes the bug. Keep my structure, variable names and style.
- Put a short comment on each changed line: `// fixed: <why>`.
- Do not rewrite a solution with a different approach unless the original approach can't meet the required complexity.
- After fixing, compile and run again and confirm the output is now correct.

### When you are done
- If nothing needed fixing: make no commits and open no pull request. Just say "No bugs found" and list the files you checked.
- If you fixed something:
  1. `git checkout -b claude/fix-<first 7 characters of the commit SHA>`
  2. Commit only the fixed `.cpp` files, with a message like `Fix bugs in Shortest Route, Largest String`.
  3. `git push -u origin <branch>`
  4. Open a pull request into `main` with `gh pr create`. Title: `Fix bugs in <file names>`. In the body, for each file write:
     - **File:** the path
     - **Bug:** what was wrong, in one or two plain sentences
     - **Input that broke it:** the input, the wrong output, and the expected output
     - **Fix:** what you changed
- Never push to `main` directly. Never merge the pull request.
