.PHONY: all
.PHONY: clean


DIR = puzzles
CXX = clang++

all: day01

day01:
	$(CXX) -std=c++23 -O2 $(DIR)/$@/$@.cpp -o $(DIR)/$@/a.out


clean:
	rm puzzles/**/a.out
