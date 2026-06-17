# Terminal Budget Tracker (C)

A lightweight, terminal-based financial tracking application written in pure C inside an Ubuntu Linux environment. This project transitions standard classroom programming into a functional tool with user input validation and file persistence.

## ✨ Features
* **Structured Data:** Uses custom C `structs` to manage item arrays.
* **Robust Input Validation:** Implements defensive programming to clear keyboard buffers and catch invalid data inputs (preventing infinite loops).
* **File Persistence:** Automatically saves data to `Expenses.txt` on exit, and seamlessly loads past data upon launching the program.

## 🚀 How to Compile & Run (Ubuntu)

1. Open your terminal and navigate to the project folder.
2. Compile the code using GCC:
   ```bash
   gcc main.c -o main
3. Execute the compiled program:
   ```bash
   ./main
   
## Lessons Learned
1. Managed raw keyboard input buffers with getchar().
2. Used comma-separated text storage to handle string spaces seamlessly.
