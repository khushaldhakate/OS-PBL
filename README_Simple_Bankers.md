# Simple Hospital Resource Allocation - Banker's Algorithm

## Overview
A very simple C program to demonstrate Banker's Algorithm for hospital resource allocation. Perfect for students learning operating systems concepts.

## What It Does
- Takes hospital department resource allocation data
- Checks if system is in safe state (no deadlock)
- Shows safe sequence if system is safe
- Warns if system is unsafe (possible deadlock)

## How to Compile and Run

### Compile:
```bash
gcc simple_bankers_algorithm.c -o simple_bankers_algorithm
```

### Run:
```bash
./simple_bankers_algorithm
```

## Input Requirements

**Limits:**
- Maximum departments: 5
- Maximum resource types: 5

**Input Format:**
1. Number of departments (1-5)
2. Number of resource types (1-5)
3. Allocation matrix (what each department currently has)
4. Maximum matrix (what each department might need)
5. Available resources (what's free right now)

## Example Input

```
Enter number of departments (1-5): 3
Enter number of resource types (1-5): 2

Enter Allocation matrix:
Department 1: 1 0
Department 2: 0 1
Department 3: 1 1

Enter Maximum matrix:
Department 1: 2 1
Department 2: 1 2
Department 3: 2 2

Enter Available resources: 1 1
```

## Example Output

### Safe State:
```
========================
System is Safe
Safe Sequence: D1 -> D2 -> D3
========================
```

### Unsafe State:
```
========================
System is Unsafe
Deadlock may occur!
========================
```

## Key Concepts

### Banker's Algorithm Steps:
1. **Calculate Need**: Need = Maximum - Allocation
2. **Find Ready Department**: Look for department with Need ≤ Available
3. **Complete & Release**: Department finishes, releases resources
4. **Repeat**: Continue until all finish or get stuck
5. **Result**: Safe if all complete, Unsafe if stuck

### Safe State:
- All departments can complete their work
- No deadlock will occur
- System has a safe execution order

### Unsafe State:
- Some departments cannot complete
- Deadlock might occur
- No safe execution order exists

## Program Features

✅ **Very Simple Code** - Easy for beginners to understand  
✅ **Basic Arrays Only** - No complex data structures  
✅ **Clear Comments** - Explains each step  
✅ **Fixed Size Limits** - Maximum 5x5 for simplicity  
✅ **Clear Output** - Simple safe/unsafe result  
✅ **Terminal Based** - Runs in command line  

## Code Structure

```c
// Main variables
int allocation[5][5];    // What departments have now
int maximum[5][5];      // What departments might need  
int need[5][5];         // What departments still need
int available[5];       // What's free right now
int work[5];            // Working copy of available
int finish[5];          // Which departments are done
int safe_seq[5];        // Safe execution order
```

## Learning Objectives

After studying this program, students will understand:
- How Banker's Algorithm prevents deadlock
- Resource allocation and deallocation
- Safe vs unsafe system states
- Basic operating system concepts
- Simple C programming with arrays

This program is designed to be the simplest possible implementation of Banker's Algorithm while still being educational and functional.
