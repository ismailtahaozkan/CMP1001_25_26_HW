# Grading Rubric - Student Records Analyzer

Total: **100 points** (autograder), scaled to the 10% course weight.

Partial credit is per function: passing *k* of *n* tests in an exercise
earns `(k/n) x weight` points.

| Exercise | Function | Topic | Tests | Points |
|----------|----------|-------|------:|------:|
| EX1 | `splitName` | strings, pass-by-reference | 2 | 10 |
| EX2 | `loadRecords` | file I/O, string parsing, arrays | 3 | 18 |
| EX3 | `computeStats` | pointers, arrays, loops | 2 | 14 |
| EX4 | `countPassing` | arrays, loops, conditions | 1 | 8 |
| EX5 | `letterGrade` | functions, conditions | 1 | 8 |
| EX6 | `sortByGradeDesc` | nested loops, parallel arrays | 1 | 14 |
| EX7 | `findStudent` | linear search | 1 | 8 |
| CHALLENGE | `writeReport` | file output, exact format | 1 | 20 |
| | | | **12** | **100** |

## Notes

- **Compilation is mandatory.** If `MainProgram.cpp` does not compile, the
  autograder cannot run and the score is 0. Verify with
  `g++ MainProgram.cpp -o lab` before submitting.
- **Do not change signatures.** The grader links against these functions by
  name and parameter type.
- **Challenge format is strict.** `writeReport` output is checked for exact
  lines (headers, labels, ranking format). See `HOMEWORK.pdf`.
- Manual review may adjust the code-quality / completion portion of the
  overall 10% as described in the README.
