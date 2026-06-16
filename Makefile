# =====================================================================
#  CMP1001 Homework - Makefile
# =====================================================================
#  Common targets:
#    make run            - build & run your program (uses records.txt)
#    make grade          - build autograder, run ALL tests
#    make grade-teacher  - grade the teacher solution (sanity check)
#    make test_ex1 .. test_ex7, test_challenge - per-exercise grading
#    make report         - run grader and print a JUnit-based score
#    make clean          - remove build artifacts
# ---------------------------------------------------------------------
#  WINDOWS / SCOOP NOTE
#  MinGW make uses cmd.exe as its shell, which cannot find Scoop tools.
#  If you are on Windows with Scoop, UNCOMMENT the two lines below and
#  adjust the path to your Scoop shims/Git bin.
# ---------------------------------------------------------------------
# SHELL := C:/Users/<YOU>/scoop/apps/git/current/usr/bin/sh.exe
# export PATH := C:/Users/<YOU>/scoop/shims;C:/Users/<YOU>/scoop/apps/git/current/usr/bin;$(PATH)

CXX      := g++
CXXFLAGS := -std=c++17 -Wall
CATCH_O  := catch_amalgamated.o

# Build the (slow) Catch2 object only once.
$(CATCH_O): catch_amalgamated.cpp catch_amalgamated.hpp
	$(CXX) $(CXXFLAGS) -c catch_amalgamated.cpp -o $(CATCH_O)

# Student program (standalone)
run: MainProgram.cpp
	$(CXX) $(CXXFLAGS) MainProgram.cpp -o lab
	./lab

# Autograder against the STUDENT file
grader: grader_tests.cpp MainProgram.cpp $(CATCH_O)
	$(CXX) $(CXXFLAGS) grader_tests.cpp $(CATCH_O) -o grader

grade: grader
	./grader

# Per-exercise targets (Catch2 tag filtering)
test_ex1: grader
	./grader "[ex1]"
test_ex2: grader
	./grader "[ex2]"
test_ex3: grader
	./grader "[ex3]"
test_ex4: grader
	./grader "[ex4]"
test_ex5: grader
	./grader "[ex5]"
test_ex6: grader
	./grader "[ex6]"
test_ex7: grader
	./grader "[ex7]"
test_challenge: grader
	./grader "[challenge]"

# Grade the teacher solution (should pass everything)
grade-teacher: grader_tests.cpp MainProgram_teacher.cpp $(CATCH_O)
	sed 's|MainProgram.cpp|MainProgram_teacher.cpp|' grader_tests.cpp > _grader_teacher.cpp
	$(CXX) $(CXXFLAGS) _grader_teacher.cpp $(CATCH_O) -o grader_teacher
	./grader_teacher
	rm -f _grader_teacher.cpp

# JUnit XML + Python score report
report: grader
	./grader -r junit -o results.xml || true
	python3 score_report.py results.xml

clean:
	rm -f lab grader grader_teacher _grader_teacher.cpp $(CATCH_O) results.xml report.txt

.PHONY: run grade grade-teacher report clean \
        test_ex1 test_ex2 test_ex3 test_ex4 test_ex5 test_ex6 test_ex7 test_challenge
