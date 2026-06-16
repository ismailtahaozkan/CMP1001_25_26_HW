# CMP1001 Homework: Student Records Analyzer

**Course:** CMP1001 - Introduction to Programming (C++)
**Type:** Take-home mini-project

---

## Objective

Build a small command-line tool that reads student records from a file,
computes class statistics, ranks students, and writes a formatted report.
The project pulls together everything from loops (including
nested loops and `break`/`continue`), functions, one-dimensional arrays,
pointers and pass-by-reference, and string and file operations.

There is **no starter template** beyond function signatures and an empty
`main()`. You implement every function yourself.

## Prerequisites

- A working C++ compiler (`g++` recommended).
- Comfort with: variables, `cin`/`cout`, conditions, loops, basic functions.
- A terminal and Git (for submitting via GitHub Classroom).

## What You Will Learn

- Reading and writing text files with `ifstream` / `ofstream`.
- Parsing strings (`substr`, character scanning, `stoi`).
- Storing data in parallel arrays and keeping them in sync.
- Returning multiple results via reference and pointer parameters.
- Searching and sorting with loops.
- Producing exact, format-sensitive output.

## Repository Contents

| File | Description |
|------|-------------|
| `MainProgram.cpp` | **The only file you edit.** Implement all functions here. |
| `HOMEWORK.pdf` | Full project specification, function contracts, exact output format, grading. |
| `records.txt` | Sample input data for local testing. |
| `README.md` | This file. |
| `GRADING_RUBRIC.md` | Point breakdown per exercise. |

> The autograder, Catch2 library, and Makefile are configured by your
> instructor. Do **not** rename functions or change their signatures, or
> the autograder will not be able to grade your work.

## How to Compile & Run

Simplest, no Make required:

```bash
g++ MainProgram.cpp -o lab
./lab
```

This reads `records.txt` and writes `report.txt`.

If `make` is available:

```bash
make run     # build and run your program
make grade   # run the full autograder
make report  # run the autograder and print your estimated score
make clean    # remove build artifacts
```

You can also grade one exercise at a time:

```bash
make test_ex1   # ... up to test_ex7
make test_challenge
```

## Submission Instructions

1. Implement all functions in `MainProgram.cpp`.
2. Make sure the file **compiles**: `g++ MainProgram.cpp -o lab`.
   A submission that does not compile scores **0** on the autograder.
3. Commit and push to your GitHub Classroom repository:
   ```bash
   git add MainProgram.cpp
   git commit -m "Complete homework mini-project"
   git push
   ```
4. Your last push before the deadline is the one that is graded.

## Grading Criteria

Automated tests determine most of your score. See `GRADING_RUBRIC.md`
and `HOMEWORK.pdf` for the exact per-function point split.

| Component | Weight |
|-----------|--------|
| Correctness (autograder) | 50% |
| Code quality & readability | 20% |
| Completion (all sections attempted) | 20% |
| Challenge problem | 10% |

Partial credit is awarded per function: a function that passes some of its
tests earns a proportional share of its points.

## Estimated Time Breakdown

| Day | Focus |
|-----|-------|
| Day 1 | EX1-EX2: read the spec, `splitName`, `loadRecords` (file I/O). |
| Day 2 | EX3-EX5: `computeStats` (pointers), `countPassing`, `letterGrade`. |
| Day 3 | EX6-EX7: `sortByGradeDesc` (nested loops), `findStudent`. |
| Day 4 | Challenge: `writeReport`, polish, test against the grader, submit. |

## Tips for Students

- Read `HOMEWORK.pdf` fully before coding. The output format is checked
  character-for-character in the challenge.
- Test as you go: implement one function, run `make test_ex1`, repeat.
- Use `records.txt` to sanity-check your program by hand.
- Keep parallel arrays (`names[]` and `grades[]`) synchronized — when you
  swap one, swap the other at the same index.
- `stoi("87")` converts a string to an int. `substr(start, len)` extracts
  part of a string.
- Commit early and often. Don't leave the push to the last minute.
