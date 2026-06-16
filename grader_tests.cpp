// =====================================================================
//  CMP1001 Homework - Autograder (Catch2 v3.11.0)
//  Links directly against the student's functions in MainProgram.cpp.
//  Tags drive partial credit:  [ex1]..[ex7], [challenge]
// =====================================================================
#define TESTING
#include "MainProgram.cpp"

#include "catch_amalgamated.hpp"
#include <fstream>
#include <cstdio>

// helper: write a temp data file
static void writeFile(const std::string& path, const std::string& content) {
    std::ofstream o(path);
    o << content;
    o.close();
}

// ---------------- EX1: splitName ----------------
TEST_CASE("splitName splits on first comma", "[ex1]") {
    std::string last, first;
    REQUIRE(splitName("Yilmaz,Ada", last, first) == true);
    REQUIRE(last == "Yilmaz");
    REQUIRE(first == "Ada");
}
TEST_CASE("splitName handles no comma", "[ex1]") {
    std::string last, first;
    REQUIRE(splitName("Madonna", last, first) == false);
    REQUIRE(last == "Madonna");
    REQUIRE(first == "");
}

// ---------------- EX2: loadRecords ----------------
TEST_CASE("loadRecords reads valid lines", "[ex2]") {
    writeFile("_t_load.txt", "Yilmaz,Ada 87\nDemir,Kerem 64\nKaya,Elif 92\n");
    std::string names[MAX_RECORDS]; int grades[MAX_RECORDS];
    int n = loadRecords("_t_load.txt", names, grades);
    REQUIRE(n == 3);
    REQUIRE(names[0] == "Yilmaz,Ada");
    REQUIRE(grades[0] == 87);
    REQUIRE(grades[2] == 92);
    std::remove("_t_load.txt");
}
TEST_CASE("loadRecords skips blank lines", "[ex2]") {
    writeFile("_t_blank.txt", "Yilmaz,Ada 87\n\n\nKaya,Elif 92\n");
    std::string names[MAX_RECORDS]; int grades[MAX_RECORDS];
    int n = loadRecords("_t_blank.txt", names, grades);
    REQUIRE(n == 2);
    std::remove("_t_blank.txt");
}
TEST_CASE("loadRecords returns 0 for missing file", "[ex2]") {
    std::string names[MAX_RECORDS]; int grades[MAX_RECORDS];
    REQUIRE(loadRecords("_no_such_file_.txt", names, grades) == 0);
}

// ---------------- EX3: computeStats ----------------
TEST_CASE("computeStats avg/min/max", "[ex3]") {
    int g[] = {80, 100, 60};
    double avg; int lo, hi;
    computeStats(g, 3, &avg, &lo, &hi);
    REQUIRE(avg == Catch::Approx(80.0));
    REQUIRE(lo == 60);
    REQUIRE(hi == 100);
}
TEST_CASE("computeStats empty is zero", "[ex3]") {
    int g[] = {1};
    double avg; int lo, hi;
    computeStats(g, 0, &avg, &lo, &hi);
    REQUIRE(avg == Catch::Approx(0.0));
    REQUIRE(lo == 0);
    REQUIRE(hi == 0);
}

// ---------------- EX4: countPassing ----------------
TEST_CASE("countPassing counts >= threshold", "[ex4]") {
    int g[] = {87, 64, 92, 58, 60};
    REQUIRE(countPassing(g, 5, 60) == 4);
    REQUIRE(countPassing(g, 5, 90) == 1);
    REQUIRE(countPassing(g, 5, 101) == 0);
}

// ---------------- EX5: letterGrade ----------------
TEST_CASE("letterGrade boundaries", "[ex5]") {
    REQUIRE(letterGrade(90) == 'A');
    REQUIRE(letterGrade(89) == 'B');
    REQUIRE(letterGrade(80) == 'B');
    REQUIRE(letterGrade(70) == 'C');
    REQUIRE(letterGrade(60) == 'D');
    REQUIRE(letterGrade(59) == 'F');
    REQUIRE(letterGrade(0)  == 'F');
}

// ---------------- EX6: sortByGradeDesc ----------------
TEST_CASE("sortByGradeDesc keeps pairs", "[ex6]") {
    std::string nm[] = {"A", "B", "C"};
    int g[] = {64, 92, 80};
    sortByGradeDesc(nm, g, 3);
    REQUIRE(g[0] == 92); REQUIRE(nm[0] == "B");
    REQUIRE(g[1] == 80); REQUIRE(nm[1] == "C");
    REQUIRE(g[2] == 64); REQUIRE(nm[2] == "A");
}

// ---------------- EX7: findStudent ----------------
TEST_CASE("findStudent returns index or -1", "[ex7]") {
    std::string nm[] = {"Yilmaz,Ada", "Kaya,Elif"};
    REQUIRE(findStudent(nm, 2, "Kaya,Elif") == 1);
    REQUIRE(findStudent(nm, 2, "Nobody") == -1);
}

// ---------------- CHALLENGE: writeReport ----------------
TEST_CASE("writeReport produces exact format", "[challenge]") {
    std::string nm[] = {"Dogan,Can", "Kaya,Elif", "Demir,Kerem"};
    int g[] = {100, 92, 64};   // already sorted desc
    REQUIRE(writeReport("_t_report.txt", nm, g, 3) == true);

    std::ifstream in("_t_report.txt");
    std::string content((std::istreambuf_iterator<char>(in)),
                         std::istreambuf_iterator<char>());
    in.close();
    std::remove("_t_report.txt");

    REQUIRE(content.find("=== CLASS REPORT ===") != std::string::npos);
    REQUIRE(content.find("Students: 3") != std::string::npos);
    REQUIRE(content.find("Average: 85.33") != std::string::npos);
    REQUIRE(content.find("Highest: 100") != std::string::npos);
    REQUIRE(content.find("Lowest: 64") != std::string::npos);
    REQUIRE(content.find("Passing (>=60): 3") != std::string::npos);
    REQUIRE(content.find("1. Dogan,Can 100 A") != std::string::npos);
    REQUIRE(content.find("2. Kaya,Elif 92 A") != std::string::npos);
    REQUIRE(content.find("3. Demir,Kerem 64 D") != std::string::npos);
}
