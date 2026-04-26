# ICT0008 Library Book Management System

This project is for ICT0008 Advanced Programming Skills.

It includes:
- `Book` class with required attributes and methods
- `sortBookData()` inside the `Book` class
- Main application with 5 books
- Borrow and return validation
- Phase 2 inheritance classes:
  - `HardcopyBook`
  - `EBook`
- A separate `test.cpp` file for ICT0008 A3 testing

## Run in GitHub Codespaces

Open the terminal and run:

```bash
make
```

To run the main application:

```bash
make run
```

To run the test application:

```bash
make test
```

To clean compiled files:

```bash
make clean
```

## Manual compile commands

Main program:

```bash
g++ -std=c++17 main.cpp Book.cpp -o library_app
./library_app
```

Test program:

```bash
g++ -std=c++17 test.cpp Book.cpp -o test_app
./test_app
```
