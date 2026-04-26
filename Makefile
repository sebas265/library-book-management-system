CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: library_app test_app

library_app: main.cpp Book.cpp Book.h
	$(CXX) $(CXXFLAGS) main.cpp Book.cpp -o library_app

test_app: test.cpp Book.cpp Book.h
	$(CXX) $(CXXFLAGS) test.cpp Book.cpp -o test_app

run:
	./library_app

test:
	./test_app

clean:
	rm -f library_app test_app
