# C Systems Programming: 100 Challenges

![Language](https://img.shields.io/badge/Language-C11-blue?style=flat-square)
![Compiler](https://img.shields.io/badge/Compiler-GCC-orange?style=flat-square)
![Progress](https://img.shields.io/badge/Progress-2%2F100-brightgreen?style=flat-square)

A 10-tier progression from bare-metal C basics to data structures, operating systems, networking, compilers, and hardware emulation.

## Build & Run
All programs are compiled with strict warnings enabled:
```bash
gcc -Wall -Wextra -std=c11 tier-01-basics/01_receipt_formatter.c -o receipt
./receipt
```

---

## Progress Tracker

### Tier 1: Bare Metal Basics (I/O, Types, Operators) — `2/10`
| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 01 | ✅ | [Receipt Formatter](./tier-01-basics/01_receipt_formatter.c) | Aligned columns using `printf` width and precision specifiers. |
| 02 | ✅ | [Swap Without a Temp](./tier-01-basics/02_swap_no_temp.c) | Arithmetic swap breaks on signed integer overflow (`a + b > INT_MAX`). |
| 03 | ⬜ | Machine Limits Explorer | — |
| 04 | ⬜ | Forced Overflow | — |
| 05 | ⬜ | Floating-Point Lie Detector | — |
| 06 | ⬜ | Time Deconstructor | — |
| 07 | ⬜ | Digit Extractor | — |
| 08 | ⬜ | ASCII Case Flipper | — |
| 09 | ⬜ | Penny-Exact Interest | — |
| 10 | ⬜ | The `scanf` Trap | — |

<details>
<summary><strong>Tier 2: Logic, Loops & Algorithmic Thinking (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 11 | ⬜ | Day-of-the-Week Oracle | — |
| 12 | ⬜ | Hollow Geometry | — |
| 13 | ⬜ | Brute-Force Primes | — |
| 14 | ⬜ | Collatz Conjecture Hunter | — |
| 15 | ⬜ | Mind-Reader Game | — |
| 16 | ⬜ | Number Classifier CLI | — |
| 17 | ⬜ | Monte Carlo Pi | — |
| 18 | ⬜ | Roman Numeral Translator | — |
| 19 | ⬜ | Euclidean GCD & LCM | — |
| 20 | ⬜ | ATM State Machine | — |

</details>

<details>
<summary><strong>Tier 3: Functions, Recursion & Scope (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 21 | ⬜ | Exponential Time Pain | — |
| 22 | ⬜ | Tower of Hanoi | — |
| 23 | ⬜ | Self-Aware Function | — |
| 24 | ⬜ | Universal Base Converter | — |
| 25 | ⬜ | Fast Modular Power | — |
| 26 | ⬜ | Roll Your Own Randomness | — |
| 27 | ⬜ | Stack-Smashing Ackermann | — |
| 28 | ⬜ | Paint Bucket Flood Fill | — |
| 29 | ⬜ | Sudoku Backtracker | — |
| 30 | ⬜ | Math Expression Evaluator | — |

</details>

<details>
<summary><strong>Tier 4: Arrays, Strings & Classic Algorithms (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 31 | ⬜ | Sieve of Eratosthenes | — |
| 32 | ⬜ | DIY `string.h` | — |
| 33 | ⬜ | Zero-Space Array Rotation | — |
| 34 | ⬜ | Sorting Olympics | — |
| 35 | ⬜ | Cipher & Codebreaker | — |
| 36 | ⬜ | Matrix Engine | — |
| 37 | ⬜ | Run-Length Compressor | — |
| 38 | ⬜ | Conway's Game of Life | — |
| 39 | ⬜ | Word Frequency Analyzer | — |
| 40 | ⬜ | Unbeatable Tic-Tac-Toe | — |

</details>

<details>
<summary><strong>Tier 5: Bitwise Mastery & Low-Level Magic (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 41 | ⬜ | Zero-Math Checks | — |
| 42 | ⬜ | Fast Bit Counter | — |
| 43 | ⬜ | IEEE 754 Float X-Ray | — |
| 44 | ⬜ | Endianness Detective | — |
| 45 | ⬜ | Hardware Adder in Software | — |
| 46 | ⬜ | RGBA Pixel Packer | — |
| 47 | ⬜ | The Lonely Number | — |
| 48 | ⬜ | Bitmask Permissions | — |
| 49 | ⬜ | Loop-Free Bit Reversal | — |
| 50 | ⬜ | Bloom Filter | — |

</details>

<details>
<summary><strong>Tier 6: Pointers, Memory Layout & Dynamic Allocation (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 51 | ⬜ | Memory Segment Map | — |
| 52 | ⬜ | Bracketless Arrays | — |
| 53 | ⬜ | DIY `memmove` | — |
| 54 | ⬜ | Dynamic Vector | — |
| 55 | ⬜ | Cache Locality Benchmark | — |
| 56 | ⬜ | Type-Agnostic Swap | — |
| 57 | ⬜ | Generic Quicksort | — |
| 58 | ⬜ | Branchless Command Router | — |
| 59 | ⬜ | Bug Hunter Lab | — |
| 60 | ⬜ | Arena Allocator | — |

</details>

<details>
<summary><strong>Tier 7: Structs, Unions & Data Structures from Scratch (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 61 | ⬜ | Struct Padding Puzzle | — |
| 62 | ⬜ | Dynamic Type System | — |
| 63 | ⬜ | Linked List & Cycle Detector | — |
| 64 | ⬜ | Circular Ring Buffer | — |
| 65 | ⬜ | Hash Table from Scratch | — |
| 66 | ⬜ | Binary Search Tree | — |
| 67 | ⬜ | Instant Autocomplete Trie | — |
| 68 | ⬜ | Dijkstra's Shortest Path | — |
| 69 | ⬜ | O(1) LRU Cache | — |
| 70 | ⬜ | Self-Balancing Tree | — |

</details>

<details>
<summary><strong>Tier 8: Files, Binary Formats & Real-World CLI Tools (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 71 | ⬜ | Unix `wc` Clone | — |
| 72 | ⬜ | Hex Dump Viewer | — |
| 73 | ⬜ | Random-Access Binary DB | — |
| 74 | ⬜ | RFC-Compliant CSV Parser | — |
| 75 | ⬜ | Mandelbrot Fractal Renderer | — |
| 76 | ⬜ | Image Filter Pipeline | — |
| 77 | ⬜ | Huffman File Compressor | — |
| 78 | ⬜ | Mini `grep` | — |
| 79 | ⬜ | WAV Audio Synthesizer | — |
| 80 | ⬜ | LSB Steganography | — |

</details>

<details>
<summary><strong>Tier 9: Systems Programming, OS Internals & Concurrency (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 81 | ⬜ | Your Own Unix Shell | — |
| 82 | ⬜ | Pipes & Redirection | — |
| 83 | ⬜ | Signal Wrangler | — |
| 84 | ⬜ | Multithreaded Benchmark | — |
| 85 | ⬜ | Race Condition Lab | — |
| 86 | ⬜ | Thread-Safe Producer-Consumer | — |
| 87 | ⬜ | Generic Thread Pool | — |
| 88 | ⬜ | Write Your Own `malloc` | — |
| 89 | ⬜ | Mini `top` System Monitor | — |
| 90 | ⬜ | Zero-Copy IPC | — |

</details>

<details>
<summary><strong>Tier 10: Expert Boss Fights — Networking, Compilers & Emulation (0/10)</strong></summary>

| # | Status | Challenge | Key Takeaway |
|---|:---:|---|---|
| 91 | ⬜ | TCP Echo Server | — |
| 92 | ⬜ | Multi-Client Chat Server | — |
| 93 | ⬜ | Raw HTTP/1.1 Web Server | — |
| 94 | ⬜ | JSON Parser | — |
| 95 | ⬜ | Mini Git (`mygit`) | — |
| 96 | ⬜ | Crash-Safe Key-Value Store | — |
| 97 | ⬜ | 3D Raycaster Engine | — |
| 98 | ⬜ | Bytecode Virtual Machine | — |
| 99 | ⬜ | Build Your Own Language | — |
| 100 | ⬜ | CHIP-8 Emulator | — |

</details>

