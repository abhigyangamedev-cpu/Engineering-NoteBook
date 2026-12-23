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
- Anything that isn't a `.cpp` file: never touch `.idea/`, PDFs, or other files. The only exception is `README.md`, which you keep up to date (see "README rules").

### How to fix
- Make the smallest change that fixes the bug. Keep my structure, variable names and style.
- Put a short comment on each changed line: `// fixed: <why>`.
- Do not rewrite a solution with a different approach unless the original approach can't meet the required complexity.
- After fixing, compile and run again and confirm the output is now correct.

### README rules
After checking the code, make sure `README.md` lists every solution in the repo. Check the whole repo, not only the files from this push: `git ls-files '*.cpp'`.
- Keep the README's existing layout and wording: the Structure tree, then a **DSA** section, a **C++** section and **Building**.
- **Structure tree:** show the real folders (and sub-folders such as `Leetcode/` and `Problems/`), not every file. Leave out `.idea/` and `.github/`.
- **DSA section:** one heading per folder in `DSA/` (for example *Arrays and Vectors*, *Searching*, *Strings and Character Arrays*).
  - LeetCode files (name starts with a number): a table `| # | Problem |`, sorted by number, with the problem name taken from the file name.
  - Other files in that folder and its `Problems/` sub-folder: a bullet list of their names, as practice problems.
- **C++ section:** one heading per folder in `Cpp/`, listing its files as bullets with a short description of what each one shows. Keep descriptions that are already there.
- Remove entries for files that no longer exist.
- Don't change anything else in the README. If it is already up to date, leave it alone.

### When you are done
- If nothing needed fixing and the README was already up to date: make no commits and open no pull request. Just say "No bugs found" and list the files you checked.
- If only the README changed: do the steps below with the branch `claude/readme-<first 7 characters of the commit SHA>`, the commit message `Update README`, and the pull request title `Update README`. In the body, list the entries you added or removed.
- If you fixed code and also updated the README, put both in the same branch and pull request, and add a **README** line to the body listing what changed there.
- If you fixed something:
  1. `git checkout -b claude/fix-<first 7 characters of the commit SHA>`
  2. Commit only the fixed `.cpp` files (and `README.md` if you updated it), with a message like `Fix bugs in Shortest Route, Largest String`.
  3. `git push -u origin <branch>`
  4. Open a pull request into `main` with `gh pr create`. Title: `Fix bugs in <file names>`. In the body, for each file write:
     - **File:** the path
     - **Bug:** what was wrong, in one or two plain sentences
     - **Input that broke it:** the input, the wrong output, and the expected output
     - **Fix:** what you changed
- Never push to `main` directly. Never merge the pull request.
