# Pixel Art House Gallery Card

## Project Description
This project is a Pixel Art House Gallery Card developed using C++ and the Raylib graphics library.

It displays a house designed using a 2D integer array. The gallery includes a colour legend, dynamically calculated pixel statistics, and student information.

## Features
- 16 × 16 pixel art grid.
- Seven different colours.
- Colour mapping using a switch statement.
- Dynamic pixel counting using nested loops.
- Colour legend with pixel counts.
- Summary statistics.
- Five bordered sections.

## Technologies Used
- Programming Language: C++
- Graphics Library: Raylib 6.2
- Code Editor: Visual Studio Code
- Compiler: GCC (MSYS2 UCRT64)

## How to Compile
Open the MSYS2 UCRT64 terminal in the project folder and run:

```bash
g++ main.cpp -o house.exe $(pkg-config --cflags --libs raylib)
```

## How to Run
Run the following command:

```bash
./house.exe
```

## Student Information
- Student Name: Syeda Zainab Zahra
- Registration Number: 260201007
- Section: CS07A

## Project Files
- `main.cpp` – C++ source code.
- `house.exe` – Compiled Windows application.
- `output.png` – Screenshot of the running project.
- `README.md` – Project documentation.
