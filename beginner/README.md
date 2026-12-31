# Beginner C++ Projects

Welcome to the **Beginner** section of my C++ Projects Portfolio!

This directory contains a collection of beginner-friendly C++ projects designed to build a strong foundation in programming and develop good software engineering practices.

All projects are developed using **C++20**.

## Learning Objectives

Through these projects, I aim to:

- Master C++ fundamentals.
- Understand functions, variables, loops and conditions.
- Learn how to organize code into multiple files.
- Practice basic problem-solving and algorithms.
- Understand basic Object-Oriented Programming (OOP).
- Work with the Standard Template Library (STL).
- Learn file handling and data persistence.
- Use Git, GitHub and CMake.

## Technologies

- **Language:** C++20
- **Build System:** CMake
- **Compiler:** GCC / Clang / MSVC
- **Version Control:** Git and GitHub

## Projects

| # | Project | Description | Status |
|---|---|---|---|
| 01 | [Calculator](./01-calculator/) | A basic calculator supporting arithmetic operations. | Planned |
| 02 | [Number Guessing Game](./02-number-guessing-game/) | A game where the user guesses a randomly generated number. | Planned |
| 03 | [Unit Converter](./03-unit-converter/) | A program to convert different measurement units. | Planned |
| 04 | [Grade Manager](./04-grade-manager/) | A student grade management application. | Planned |
| 05 | [Rock Paper Scissors](./05-rock-paper-scissors/) | A classic Rock Paper Scissors console game. | Planned |
| 06 | [Contact Manager](./06-contact-manager/) | A simple application to manage and search contacts. | Planned |

## Project Structure

Each project follows a simple and consistent structure:

```text
project-name/
│
├── README.md
├── CMakeLists.txt
├── .gitignore
│
└── src/
    ├── main.cpp
    ├── module.hpp
    └── module.cpp
```

The structure may evolve depending on the complexity of each project.

## Build and Run

Make sure you have a C++20-compatible compiler and CMake installed.

Clone the repository:

```bash
git clone https://github.com/ZeldLog/cpp-projects-portfolio.git
```

Navigate to a project directory:

```bash
cd cpp-projects-portfolio/beginner/01-calculator
```

Configure the project:

```bash
cmake -S . -B build
```

Build:

```bash
cmake --build build
```

Run the executable:

```bash
./build/calculator
```

*Executable paths may differ depending on your operating system and compiler.*

## Progress Tracking

- [x] 01 - Calculator
- [x] 02 - Number Guessing Game
- [ ] 03 - Unit Converter
- [ ] 04 - Grade Manager
- [ ] 05 - Rock Paper Scissors
- [ ] 06 - Contact Manager

A project is considered completed when:

- The program compiles successfully.
- The main features work correctly.
- Input errors and edge cases are handled.
- The code is organized and readable.
- The project has a complete README.
- The project has been tested.

## What's Next?

After completing these beginner projects, I will move on to the **Intermediate C++ Projects** section, where I will explore:

- Object-Oriented Programming in greater depth.
- STL containers and algorithms.
- Smart pointers and RAII.
- Templates and generic programming.
- Modern C++ development practices.

## License

All projects in this portfolio are released under the [MIT License](../LICENSE), unless otherwise specified.

---

**Part of my journey from Beginner to Expert in C++.**