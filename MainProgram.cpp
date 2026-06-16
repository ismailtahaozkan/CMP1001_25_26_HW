// =====================================================================
//  CMP1001 - Introduction to Programming (C++)
//  HOMEWORK MINI-PROJECT: Student Records Analyzer
// =====================================================================
//  Weight   : 10% of course grade
//  Duration : ~4 days
//
//  SCENARIO
//  --------
//  You are building a small command-line tool for a teacher. It reads a
//  file of student records, computes class statistics, ranks students,
//  and writes a formatted report to a second file.
//
//  RULES
//  -----
//   * Write ALL your code in THIS single file (MainProgram.cpp).
//   * Do NOT add header files of your own, do NOT split into more files.
//   * Do NOT rename the functions or change their signatures below.
//     The autograder links against them by name and type.
//   * You MAY add helper functions if you wish (in this file only).
//   * Read the accompanying PDF (HOMEWORK.pdf) for the full spec,
//     exact output format, and grading breakdown.
//
//  Allowed headers are already included. Implement each function where
//  you see "// TODO". Replace the placeholder 'return' lines.
// =====================================================================

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int MAX_RECORDS = 100;

// EX1 - Split "Last,First" into 'last' and 'first' (out-parameters by ref).
//       Return true if a comma was found, false otherwise (then last=full).
bool splitName(const string& full, string& last, string& first) {
    // TODO: implement
    last = "";
    first = "";
    return false;
}

// EX2 - Read 'filename' line by line. Each valid line is "Name Grade",
//       where Name may contain a comma (e.g. "Yilmaz,Ada 87").
//       Fill names[] and grades[], skip empty/malformed lines.
//       Return the number of records loaded (0 if file cannot open).
int loadRecords(const string& filename, string names[], int grades[]) {
    // TODO: implement
    return 0;
}

// EX3 - Compute average, minimum, and maximum of grades[0..n-1].
//       Write results through the pointer parameters. n<=0 -> all zero.
void computeStats(const int grades[], int n, double* avg, int* lo, int* hi) {
    // TODO: implement
    *avg = 0.0;
    *lo = 0;
    *hi = 0;
}

// EX4 - Count how many grades are >= threshold.
int countPassing(const int grades[], int n, int threshold) {
    // TODO: implement
    return 0;
}

// EX5 - Map a numeric grade to a letter: 90+ A, 80+ B, 70+ C, 60+ D, else F.
char letterGrade(int g) {
    // TODO: implement
    return '?';
}

// EX6 - Sort BOTH arrays together so the highest grade is first.
//       (names[] must stay paired with its grade.)
void sortByGradeDesc(string names[], int grades[], int n) {
    // TODO: implement
}

// EX7 - Linear search for an exact name match. Return index or -1.
int findStudent(const string names[], int n, const string& target) {
    // TODO: implement
    return -1;
}

// CHALLENGE - Write a formatted report to 'filename'. See the PDF for the
//             EXACT format. Assume arrays are already sorted desc by grade.
//             Return true on success, false if the file cannot be opened.
bool writeReport(const string& filename, string names[], int grades[], int n) {
    // TODO: implement
    return false;
}

// =====================================================================
//  main(): wire your functions together here for your own testing.
//  This is NOT graded directly, but it must compile.
// =====================================================================
#ifndef TESTING
int main() {
    // TODO (optional): load records.txt, print stats, write report.txt
    return 0;
}
#endif
