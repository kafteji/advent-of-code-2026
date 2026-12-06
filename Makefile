.PHONY: all
.PHONY: clean


DIR = puzzles
CXX = clang++
CXX_FLAGS = -std=c++23 -O2 -Wall

all: day01 day02

day01:
	$(CXX) $(CXX_FLAGS) $(DIR)/$@/$@.cpp -o $(DIR)/$@/a.out

day02:
	$(CXX) $(CXX_FLAGS) $(DIR)/$@/$@.cpp -o $(DIR)/$@/a.out

clean:
	rm $(DIR)/**/a.out
