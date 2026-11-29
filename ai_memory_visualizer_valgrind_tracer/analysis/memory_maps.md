# Memory Maps Analysis

## Program 1: `programs/stack_heap.c`

### Observed Output
```text
stack_x=10 at 0x7fff7bd0e61c
*heap_p=42, heap_p holds 0x6007c9874010 (addr of heap_p on stack: 0x7fff7bd0e620)
### 1. Execution Points & Memory State
* **At `main` entry (before `make_heap_int`):**
  * **Stack:** `stack_x` (`10`) is allocated on the stack at `0x7fff7bd0e61c`; its lifetime lasts until `main` returns[cite: 6, 10].
  * **Heap:** None.
* **Inside `make_heap_int(42)`:**
  * **Stack:** A new stack frame holds parameter `val` (`42`) and local pointer `p`.
  * **Heap:** `malloc(sizeof(int))` allocates 4 bytes on the heap at `0x6007c9874010` and stores `42`; `p` stores `0x6007c9874010`[cite: 6, 10].
* **After `make_heap_int` returns to `main`:**
  * **Stack:** `make_heap_int`'s frame (`val`, `p`) is popped and its lifetime ends. In `main`'s frame, pointer variable `heap_p` lives on the stack at `0x7fff7bd0e620` and holds the heap address `0x6007c9874010`[cite: 6, 10].
  * **Heap:** The 4-byte block at `0x6007c9874010` (`42`) remains allocated and alive until `free(heap_p)` runs.
* **After `free(heap_p)` and `main` exit:**
  * **Heap:** The block at `0x6007c9874010` is freed and its lifetime ends.
  * **Stack:** `heap_p` (at `0x7fff7bd0e620`) and `stack_x` (at `0x7fff7bd0e61c`) end their lifetimes when `main` returns[cite: 6, 10].

### 2. AI Output Review & Correction
* **AI Claim (Initial / Incomplete):** An initial draft suggested that `make_heap_int`'s local pointer `p` keeps the heap memory alive until `main` finishes, and treated `heap_p` and the heap block as having the same lifetime.
* **Why It Was Wrong:** `p` dies as soon as `make_heap_int` returns, while the heap block's lifetime is governed by `malloc`/`free` (ending at `free(heap_p)`), not by `main` returning or `heap_p`'s stack address (`0x7fff7bd0e620`)[cite: 6, 10].
* **Correction:** Separated `p` (in `make_heap_int`'s frame), `heap_p` (on stack at `0x7fff7bd0e620`), and the heap block at `0x6007c9874010`, specifying exact allocation and deallocation boundaries[cite: 6, 10].

---

## Program 2: `programs/alias_dangling.c`

### Observed Output
```text
Before free: *a=77, *b=77, a=0x55ea7f111010, b=0x55ea7f111010
After free: both aliases cleared (a=(nil), b=(nil))                                                                                                                                                                                                                                                     ---

## Program 3: `programs/recurse_mem.c`

### Observed Output
```text
Enter frame n=3, &n=0x7ffd848539cc
Enter frame n=2, &n=0x7ffd848539ac
Enter frame n=1, &n=0x7ffd8485398c
Base case reached at n=0
Exit frame n=1
Exit frame n=2
Exit frame n=3
