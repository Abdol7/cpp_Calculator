# cpp_Calculator

A command-line calculator written in C++ to practice fundamentals: control flow,
functions, input validation, and splitting code into multiple files.

## Features

- Basic operators: `+` `-` `*` `/`
- Modulo `%` and power `^`
- Square root: `sqrt 16`
- `ans` keyword to reuse the last result (e.g. `ans * 2`)
- `history` command to list previous calculations
- Clear error messages (division by zero, invalid input, unknown operator)
  without crashing the program

## Project structure

```
cpp_Calculator/
├── calculator.h     # function declarations
├── calculator.cpp   # calculation logic
├── main.cpp         # input loop, history, output
└── README.md
```

## Build

Requires a C++17 compiler (e.g. g++ / MinGW on Windows).

```bash
g++ -std=c++17 -Wall -Wextra main.cpp calculator.cpp -o calculator
```

## Run

```bash
./calculator        # Linux / macOS
calculator.exe      # Windows
```

## Example

```
C++ Calculator (type 'help' for commands)
> 5 + 3
= 8
> ans * 2
= 16
> sqrt 16
= 4
> 10 / 0
Error: division by zero
> history
  5 + 3 = 8
  ans * 2 = 16
  sqrt 16 = 4
> q
Bye!
```

> Note: separate numbers and operators with spaces (`5 + 3`, not `5+3`).

## Commands

| Command   | Description                      |
|-----------|----------------------------------|
| `a op b`  | Calculate, op is `+ - * / % ^`   |
| `sqrt x`  | Square root of x                 |
| `history` | Show previous calculations       |
| `help`    | Show available commands          |
| `q`       | Quit                             |

## What I learned

- Using `switch` for operator selection
- Reading full lines with `std::getline` and parsing them with `std::istringstream`
- Validating input with `std::stod` and `try/catch`
- Splitting code into header (`.h`) and source (`.cpp`) files
- Working with Git branches and Pull Requests

