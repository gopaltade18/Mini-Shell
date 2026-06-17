/*
Purpose:

Explains your project.
Helps examiner/interviewer understand the project quickly.
Required when uploading to GitHub.
*/
# Mini Shell Project

## Overview

Mini Shell is a Linux command-line interpreter developed in C language. It mimics basic functionality of the Linux Bash shell.

The shell accepts user commands, creates child processes using fork(), executes commands using execvp(), and waits for completion using wait().

---

## Features

* Execute Linux Commands
* Command Parsing
* Process Creation using fork()
* Command Execution using execvp()
* Process Synchronization using wait()
* Built-in Commands

  * cd
  * pwd
  * history
  * exit
* Signal Handling (Ctrl+C)
* Pipe Support (|)
* Modular Design using Multiple Source Files

---

## Project Structure

MiniShell/

├── main.c

├── parser.c

├── parser.h

├── execute.c

├── execute.h

├── pipe.c

├── pipe.h

├── signal_handler.c

├── signal_handler.h

├── Makefile

└── README.md

---

## Compilation

```bash
make
```

or

```bash
gcc main.c parser.c execute.c pipe.c signal_handler.c -o shell
```

---

## Execution

```bash
./shell
```

---

## Sample Commands

```bash
myshell> ls

myshell> pwd

myshell> date

myshell> whoami

myshell> history

myshell> cd Documents

myshell> ls | wc

myshell> exit
```

---

## System Calls Used

### fork()

Creates a child process.

### execvp()

Executes Linux commands.

### wait()

Parent waits for child process.

### pipe()

Creates communication channel between processes.

### dup2()

Redirects standard input/output.

### signal()

Handles Ctrl+C signal.

---

## Applications

* Linux System Programming
* Process Management
* Operating System Concepts
* Embedded Linux Development
* Shell Design

---

## Author

Name: Gopal Tade

Language: C

Platform: Linux

