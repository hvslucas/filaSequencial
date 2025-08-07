# Makefile para filaSequencial

CXX = g++
CXXFLAGS = -Wall -std=c++11
TARGETS = main.exe
SRC_MAIN = main.cpp filaSequencial.cpp

all: $(TARGETS)

main.exe: $(SRC_MAIN)
	$(CXX) $(CXXFLAGS) -o main.exe $(SRC_MAIN)

clean:
	del $(TARGETS)
