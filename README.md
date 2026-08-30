# 🎬 Movie Collection Manager

A C++ console application that allows users to create and manage a personal movie collection.

I built this project to practice C++ fundamentals, including arrays, loops, functions, conditional statements, user input, and file input/output.

## Features

The program allows users to:

1. Add a movie
2. View all movies
3. Find the longest movie
4. Count movies over 2 hours
5. Save movies to a file
6. Load movies from a file
7. Exit the program

Each movie stores:

- Movie name
- Runtime in minutes
- MPAA rating

The program also supports movie names and ratings containing spaces.

## Concepts Practiced

This project helped me practice:

- C++ arrays
- Parallel arrays
- `for` loops and `while` loops
- `if` / `else if` statements
- Functions
- User input
- `getline()`
- File input/output using `ifstream` and `ofstream`
- Saving data to a text file
- Loading saved data back into the program

## File Persistence

Movie information can be saved to a text file using the **Save Movies to File** option.

The saved movies can then be loaded again after the program is closed and restarted.

## How to Compile

Using a C++ compiler such as `g++`:

```bash
g++ cpp-movie-collection-manager.cpp

How to run:
./a.out
