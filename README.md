# Task List Tool

## Description

Task List Tool is a simple console-based C++ program that allows users to create and manage a list of tasks.

The program displays a menu where the user can choose to add a task, view all tasks, remove a task, or quit the program. It is designed as a beginner-friendly project to practise using vectors, strings, loops, and conditional statements in C++.

## Features

- Add tasks to a list
- View all saved tasks
- Remove tasks by task number
- Display the total number of tasks
- Handle invalid menu choices
- Keep running until the user chooses to quit

## How the Program Works

When the program starts, it displays a welcome message and a list of menu options:

```text
Welcome to Task List Tool!

Menu Options:
1. Add Task
2. View Tasks
3. Remove Task
4. Quit

Task list system initialized and ready!
```

The user enters a number to choose an option.

## Menu Options

### 1. Add Task

This option allows the user to add a new task to the list.

The user selects option `1`, types in their task, and the task is then stored in the program.

Example:

```text
Choose an option: 1
Complete homework
Task "Complete homework" added successfully!
Total tasks: 1
```

### 2. View Tasks

This option displays all tasks currently stored in the task list.

Each task is shown with a number, making it easier for the user to identify tasks when removing them.

Example:

```text
Choose an option: 2
Your Tasks:
1. Complete homework
Total tasks: 1
```

If there are no tasks in the list, the program displays:

```text
No tasks available.
```

### 3. Remove Task

This option allows the user to remove a task from the list.

The user selects option `3` and then enters the number of the task they want to remove.

Example:

```text
Choose an option: 3
1
Task "Complete homework" removed successfully!
No tasks remaining.
Total tasks: 0
```

The program checks whether the task number is valid before removing it.

If the user enters an invalid task number, the program displays an error message:

```text
Error: Invalid task number. Please enter a number between 1 and 0.
```

### 4. Quit

This option ends the program.

Example:

```text
Choose an option: 4
Thank you for using Task List Tool!
```

## Technologies Used

- C++
- Standard Library
- `iostream`
- `vector`
- `string`

## Key Programming Concepts

This project demonstrates several important C++ programming concepts.

### Input and Output

The program uses `cout` to display messages to the user and `cin` to receive user input.

Example:

```cpp
cout << "Choose an option: ";
cin >> option;
```

### Variables

Variables are used to store values such as the user's menu choice and whether the program should continue running.

Example:

```cpp
int option;
bool carryOn = true;
```

### Vectors

A vector is used to store the list of tasks.

```cpp
vector<string> tasks;
```

The vector allows tasks to be added and removed while the program is running.

### Strings

Each task is stored as a string.

```cpp
string task;
```

This allows the user to enter text-based task descriptions.

### Loops

A `while` loop is used to keep the program running until the user chooses to quit.

```cpp
while(carryOn) {
    // menu system
}
```

### Selection Statements

The program uses `if`, `else if`, and `else` statements to decide what action to perform based on the user's menu choice.

```cpp
if(option == 4) {
    carryOn = false;
}
```

### Adding Items to a Vector

Tasks are added using `push_back()`.

```cpp
tasks.push_back(task);
```

### Removing Items from a Vector

Tasks are removed using `erase()`.

```cpp
tasks.erase(tasks.begin() + taskToRemove);
```

## How to Run the Program

### Option 1: Using an Online C++ Compiler

1. Open an online C++ compiler.
2. Copy and paste the program code.
3. Run the program.
4. Use the menu options to add, view, and remove tasks.

### Option 2: Running Locally

If you are using a local C++ compiler, save the file as:

```text
main.cpp
```

Then compile it using:

```bash
g++ main.cpp -o tasklist
```

Run the program using:

```bash
./tasklist
```

On Windows, you may run:

```bash
tasklist.exe
```

## Example Full Program Run

```text
Welcome to Task List Tool!

Menu Options:
1. Add Task
2. View Tasks
3. Remove Task
4. Quit

Task list system initialized and ready!
Choose an option: 1
Revise C++
Task "Revise C++" added successfully!
Total tasks: 1
Choose an option: 1
Finish programming project
Task "Finish programming project" added successfully!
Total tasks: 2
Choose an option: 2
Your Tasks:
1. Revise C++
2. Finish programming project
Total tasks: 2
Choose an option: 3
1
Task "Revise C++" removed successfully!
Remaining Tasks:
1. Finish programming project
Total tasks: 1
Choose an option: 4
Thank you for using Task List Tool!
```

## Possible Improvements

This program works well as a basic task list system, but it could be improved further.

Possible improvements include:

- Adding a clearer prompt when removing a task
- Re-displaying the menu after each action
- Preventing empty tasks from being added
- Allowing users to edit existing tasks
- Saving tasks to a file
- Loading saved tasks when the program starts
- Handling non-number input more safely
- Adding a search feature
- Adding task completion status

## Suggested Code Improvement

At the moment, when the user chooses option `3`, the program asks for a task number but does not clearly tell the user what to enter.

This could be improved by adding the following line:

```cpp
cout << "Enter the task number to remove: ";
```

For example:

```cpp
}else if(option == 3){
    int taskToRemove;
    cout << "Enter the task number to remove: ";
    cin >> taskToRemove;
```

This would make the program easier to use.

## Author

Created as a C++ practice project using Coddy.

## Summary

Task List Tool is a simple and useful beginner C++ project. It allows users to manage a task list through a console menu and demonstrates important programming concepts such as vectors, strings, loops, conditionals, and user input.
