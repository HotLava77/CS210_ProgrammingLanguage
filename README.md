CS-210 Portfolio Project

Corner Grocer Item-Tracking Program (C++)

Project Overview

The Corner Grocer Item-Tracking Program is a C++ console application that analyzes a daily grocery transaction file. It reads item names from an input file, counts how often each item appears, and displays the results through a simple menu. Users can search for an item, print all item frequencies, or view a histogram showing item counts.

The goal of this project was to organize transaction data efficiently while keeping the program easy to use and maintain.

What I Did Well

I used a map<string, int> to store item frequencies, which allowed for fast lookups and clean data organization. The menu-driven layout is straightforward and easy to follow, and the program logic is broken into clear functions for loading data, searching items, and printing results. This made the code easier to read and debug.

Areas for Improvement

The program could be improved by adding stronger input validation, such as handling item names in a case-insensitive way. File error handling could also be expanded to give clearer messages if a file is missing or formatted incorrectly. These changes would make the program more robust.

Challenges and Learning

The most challenging part was handling file input and creating the backup file correctly. I worked through this by testing often and reviewing C++ file stream documentation. This helped me better understand how file operations work in C++.

Transferable Skills

This project helped strengthen skills that apply to other coursework and future projects, including:

Using C++ data structures

Reading from and writing to files

Writing modular functions

Debugging and testing program logic

Maintainability and Readability

I focused on keeping the code organized with clear naming, consistent formatting, and functions that each serve a single purpose. Because the program is modular, it can be updated or expanded without major changes.

Repository Contents

This repository includes:

C++ source files for the project

Input data file(s)

Generated backup file (frequency.dat)

This README reflection
