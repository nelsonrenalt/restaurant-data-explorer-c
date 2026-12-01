# 🍽️ Restaurant Data Explorer (C/C++ CLI)

A menu-driven command-line application that loads **7,300+ restaurant records** from a CSV file and lets users **display, search, sort, and export** the data — built from scratch with structs, file I/O, and hand-written sorting algorithms, without any external libraries.

> Assurance of Learning (AoL) case study — **Algorithm and Programming (COMP6047001)**, BINUS University, Odd Semester 2025/2026.

---

## ✨ Features

### 1. Restaurant Data Explorer — `src/restaurant_explorer.cpp`

| Menu | What it does |
|------|--------------|
| **Display data** | Shows the first *n* rows in a neatly aligned table (shows all rows if *n* exceeds the dataset size, rejects non-positive input). |
| **Search data** | Exact-match search on any column — text (`Restaurant Name`, `City`, `Currency`, `Rating text`), integer (`Cost for two`, `Price range`, `Votes`) or decimal (`Rating`). Prints every matching row or `Data not found!`. |
| **Sort data** | Sorts by any of the 8 columns, ascending or descending (case-insensitive `asc`/`desc`), then previews the top 10 rows. |
| **Export data** | Writes the current (e.g. sorted) dataset to a new CSV file, automatically appending `.csv` if the user omits it. |
| **Exit** | Closes the program. |

**Dataset columns:** Restaurant Name · City · Cost for two · Currency · Price range · Rating · Rating text · Votes

### 2. Prefix–Suffix Case Inverter — `src/prefix_suffix_inverter.cpp`

A string-manipulation challenge: given two strings, find their **longest common prefix** and **longest common suffix**, join them, and **invert the letter case** of every character.

```
Input            Output
BinusReverse     bINUSVERSE
BinusInverse

Binus            No Output
Sunib
```

---

## 🧠 Technical Highlights

- **Custom data model** — each row is parsed into a `struct` (strings, `int`, `double`) and stored in an in-memory array of 7,400 records.
- **Robust CSV parsing** — `fscanf` with scan-set patterns (`%[^,]`) to read comma-separated fields, skip the header row, and strip hidden `\r\n` characters.
- **Type-aware search** — the program detects the column's data type and routes the query to the matching search function (string, integer, or floating-point comparison).
- **Hand-written Bubble Sort** for every column in both directions — no `qsort` or STL.
- **Input validation** everywhere: unknown column names, invalid sort direction, non-positive row counts, and file-open failures are all handled gracefully.
- **Clean terminal UX** — fixed-width formatted output (`%-25s` etc.) and a "press enter to continue" + screen-clear loop.

## 🛠️ Tech Stack

`C / C++` · Standard library only (`stdio.h`, `string.h`, `stdlib.h`) · File I/O · Structs · Sorting & searching algorithms

---

## 🚀 Getting Started

```bash
# Clone
git clone https://github.com/nelsonrenalt/restaurant-data-explorer-c.git
cd restaurant-data-explorer-c

# Build (MinGW / GCC on Windows)
g++ src/restaurant_explorer.cpp -o restaurant_explorer
g++ src/prefix_suffix_inverter.cpp -o prefix_suffix_inverter

# Run — the explorer reads restaurant.csv from the current working directory
cd data
../restaurant_explorer
```

> ℹ️ The explorer uses `_stricmp` and `system("cls")`, so it targets **Windows** (MinGW / Dev-C++ / Visual Studio).

### Example session

```
What do you want to do?
1. Display data
2. Search Data
3. Sort Data
4. Export Data
5. Exit
Your choice: 3
Choose column: Rating
Sort ascending (asc) or descending (desc)? desc
```

---

## 📁 Project Structure

```
restaurant-data-explorer-c/
├── data/
│   └── restaurant.csv              # 7,369 restaurant records
├── src/
│   ├── restaurant_explorer.cpp     # Case study 2 – CSV data utility (display/search/sort/export)
│   └── prefix_suffix_inverter.cpp  # Case study 1 – string manipulation challenge
└── README.md
```

## 📚 What I Learned

- Designing a program around a **data model** and splitting logic into focused functions
- Reading and writing **structured files** safely in C
- Implementing and reasoning about **sorting algorithms** (O(n²) bubble sort) on real-sized data
- Defensive programming and **input validation** for a smooth CLI experience

---

## 👤 Author

**Nelson Renalt Handoko** — Computer Science student, BINUS University
