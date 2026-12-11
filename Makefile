# 作者：FDE WorkMate
CXX      ?= g++
CXXFLAGS ?= -std=c++17 -O2 -Wall -Wextra

main: main.cpp
	$(CXX) $(CXXFLAGS) -o main main.cpp

run: main
	./main

clean:
	rm -f main

.PHONY: run clean
