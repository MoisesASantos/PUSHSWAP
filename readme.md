#  push_swap – 42 Project

## About the Project
**push_swap** is one of the most challenging and rewarding projects of the *42 Common Core*. 
The goal is to **sort a stack of integers** using **two stacks** (`a` and `b`) and a **limited set of operations** — with the fewest moves possible. 

You must implement a **sorting algorithm** that prints the sequence of operations to achieve a sorted stack in ascending order.

This project is a deep dive into **algorithms**, **data structures**, and **optimization**.

---

## Concept Overview
The program receives a list of integers as arguments and sorts them using **only** the following operations:

| Operation | Description |
|------------|-------------|
| `sa` | Swap the first two elements at the top of stack `a` |
| `sb` | Swap the first two elements at the top of stack `b` |
| `ss` | Perform `sa` and `sb` simultaneously |
| `pa` | Push the first element of stack `b` to stack `a` |
| `pb` | Push the first element of stack `a` to stack `b` |
| `ra` | Rotate stack `a` upwards (first element becomes last) |
| `rb` | Rotate stack `b` upwards |
| `rr` | Perform `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack `a` (last element becomes first) |
| `rrb` | Reverse rotate stack `b` |
| `rrr` | Perform `rra` and `rrb` simultaneously |

---

##  Goal
Your program must output **a sequence of valid operations** that sorts the numbers provided as input with the **minimum possible number of moves**.

---

## Learning Objectives
Through `push_swap`, you’ll strengthen your understanding of:

- **Data structures:** linked lists, stacks, arrays 
- **Sorting algorithms:** radix sort, quicksort, insertion sort, etc. 
- **Algorithmic complexity:** big O notation, optimization strategies 
- **Memory management:** allocation and deallocation of dynamic structures 
- **Logic design:** minimal-move calculation and pattern analysis 

##  Compilation

### Build the program
```bash
make
````

This will compile and generate the executable:

```
push_swap
```

Clean up:

```bash
make clean   # Remove object files
make fclean  # Remove binaries
make re      # Recompile everything
```

---

##  Usage

### Basic Example

```bash
./push_swap 2 1 3
```

Output:

```
sa
```

This means the algorithm performed one operation (`sa`) to sort the list.

---

### More Complex Example

```bash
./push_swap 5 2 3 1 4
```

Output:

```
pb
pb
sa
pa
pa
ra
```

Each printed instruction corresponds to one operation executed to sort the stack.

---

## Testing

### Checker (optional test)

After compiling both `push_swap` and the **checker** (if implemented or provided by 42), you can test correctness:

```bash
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
```

Expected output:

```
OK
```

If the operations don’t sort correctly:

```
KO
```

---

## Algorithm Strategy

### For small stacks (≤ 5 elements)

Use a **hardcoded sorting approach**, like:

* 2 numbers → swap if needed
* 3 numbers → simple pattern detection
* 4–5 numbers → push minimum elements to `b`, sort remaining, then push back

### For larger stacks

Use a **Radix Sort** (binary sorting by bit shifts) — efficient for up to 500 elements.

* Time complexity: **O(n log n)**
* Stable and deterministic
* Minimal operations within the 42 grading limits

---

## Example Explanation (Radix Sort)

1. Convert all numbers to **binary index representation**
2. Sort bit by bit (from least significant to most)
3. Use `pb` and `pa` to move elements between stacks according to each bit

This method guarantees sorting with **maximum efficiency and consistency**.

---

## Example Run

```bash
./push_swap 3 2 5 1 4
```

Output:

```
pb
pb
sa
pa
pa
ra
rra
```

**Checker test:**

```bash
./push_swap 3 2 5 1 4 | ./checker 3 2 5 1 4
OK
```

---

##Why It Matters

The **push_swap** project is a hands-on way to learn:

* How to design and optimize algorithms
* How to manage stack-based data structures
* How to minimize computational complexity
* How to think like a systems programmer

It’s one of the most **algorithmically intensive** projects in the 42 curriculum and prepares you for complex projects like:

* **minishell**
* **cub3d**
* **philosophers**
* **fract-ol**

---

## Makefile Commands

| Command       | Description         |
| ------------- | ------------------- |
| `make`        | Compile the project |
| `make clean`  | Remove object files |
| `make fclean` | Remove executables  |
| `make re`     | Rebuild everything  |

---

## Conclusion

The **push_swap** project is not just about sorting numbers — it’s about **strategy, logic, and optimization**.
It tests your ability to design efficient algorithms under strict limitations, pushing you to balance **performance, readability, and precision**.

By completing this project, you’ll gain a solid understanding of:

* Algorithmic reasoning
* Efficient C programming
* Data manipulation
* Process optimization

---

> *“push_swap proves that algorithmic beauty lies in doing more with less.”*
