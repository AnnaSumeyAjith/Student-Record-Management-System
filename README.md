# Student Record Management System in C

A menu-driven Student Record Management System developed using **C programming and Singly Linked Lists**. The application allows users to add, delete, display, modify, search, sort, and manage student records. It also supports file handling to store records permanently and retrieve them when the program starts.

## Features

- **Add Student:** Add new student records with automatically assigned roll numbers. The smallest available positive roll number is assigned.
- **Delete Student:** Delete student records using roll number or name.
- **Display Records:** View all available student records.
- **Modify Student:** Search and update student details using roll number, name, or percentage.
- **Sort Records:** Sort student records alphabetically by name or in descending order of percentage.
- **Reverse List:** Reverse the order of the linked list.
- **Delete All Records:** Delete all student records from the linked list.
- **Save Records:** Store student details in a file named `student.dat`.
- **Load Records:** Automatically load previously saved records when the application starts.
- **Exit Options:** Save and exit or exit without saving.

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Memory Management: Dynamic Memory Allocation (`malloc()` and `free()`)
- File Handling: File operations using `fopen()`, `fprintf()`, `fscanf()`, and `fclose()`
- Build Tool: GNU Make
- Compiler: GCC

## Project Structure

```text
Student-Record-Management-System/
│
├── student.h       # Structure definition and function declarations
├── stud_main.c     # Main function and menu-driven operations
├── stud_add.c      # Adding student records
├── stud_del.c      # Deleting student records
├── stud_show.c     # Displaying student records
├── stud_mod.c      # Modifying student records
├── stud_save.c     # Saving and loading student records
├── Makefile        # Compilation instructions
├── student.dat     # File used to store student records
└── .gitignore      # Files excluded from Git tracking
```

## How to Compile and Run

### Prerequisites

- GCC compiler
- GNU Make
- VS Code or any C development environment

### 1. Clone the Repository

```bash
git clone https://github.com/AnnaSumeyAjith/Student-Record-Management-System.git
```

### 2. Navigate to the Project Directory

```bash
cd Student-Record-Management-System
```

### 3. Compile the Project

```bash
make
```

### 4. Run the Application

On Windows PowerShell:

```powershell
.\student.exe
```

On a Unix-like terminal:

```bash
./student
```

### 5. Clean Generated Files

```bash
make clean
```

## Concepts Implemented

This project demonstrates the practical implementation of:

- Singly Linked List operations
- Structures and pointers in C
- Dynamic memory allocation and deallocation
- Modular programming using multiple source files
- Searching and sorting techniques
- File handling and data persistence
- Menu-driven programming

## Author

**Anna Sumey Ajith**

B.Tech – Electronics and Communication Engineering

[GitHub Profile](https://github.com/AnnaSumeyAjith)

---

This project was developed as a practical implementation of data structures and file handling concepts using C programming.
