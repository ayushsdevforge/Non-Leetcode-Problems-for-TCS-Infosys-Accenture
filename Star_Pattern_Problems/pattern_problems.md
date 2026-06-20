# Pattern Problems
## Structured DSA Preparation Guide (C++17)

Pattern printing problems are highly popular in service-based company coding rounds to test your mastery of nested loops, condition controls, and index formatting.

---

## Table of Contents
1. [Right Triangle (Star)](#1-right-triangle-star)
2. [Inverted Triangle (Star)](#2-inverted-triangle-star)
3. [Pyramid (Centered Star)](#3-pyramid-centered-star)
4. [Inverted Pyramid (Centered Star)](#4-inverted-pyramid-centered-star)
5. [Diamond Pattern](#5-diamond-pattern)
6. [Hollow Square](#6-hollow-square)
7. [Hollow Rectangle](#7-hollow-rectangle)
8. [Hollow Pyramid](#8-hollow-pyramid)
9. [Butterfly Pattern](#9-butterfly-pattern)
10. [Floyd's Triangle](#10-floyds-triangle)
11. [Pascal's Triangle Pattern](#11-pascals-triangle-pattern)
12. [Number Pyramid](#12-number-pyramid)
13. [Character Pyramid](#13-character-pyramid)
14. [Binary Triangle (0-1 Triangle)](#14-binary-triangle-0-1-triangle)
15. [Rhombus Pattern (Solid)](#15-rhombus-pattern-solid)
16. [Hollow Rhombus Pattern](#16-hollow-rhombus-pattern)
17. [X Pattern (Cross Pattern)](#17-x-pattern-cross-pattern)
18. [Hourglass Pattern](#18-hourglass-pattern)
19. [Sandglass Pattern](#19-sandglass-pattern)
20. [Concentric Square/Rectangle Pattern](#20-concentric-squarerectangle-pattern)

---

### 1. Right Triangle (Star)
- **Output Example** (for $N = 4$):
  ```text
  *
  * *
  * * *
  * * * *
  ```
- **Logic Explanation**:
  - Outer loop `i` runs from 1 to $N$ (representing rows).
  - Inner loop `j` runs from 1 to `i` (printing stars).
  - Print a newline after the inner loop.
- **C++ Code**: [right_triangle.cpp](right_triangle.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 2. Inverted Triangle (Star)
- **Output Example** (for $N = 4$):
  ```text
  * * * *
  * * *
  * *
  *
  ```
- **Logic Explanation**:
  - Outer loop `i` runs from $N$ down to 1.
  - Inner loop `j` runs from 1 to `i`, printing a star each time.
- **C++ Code**: [inverted_triangle.cpp](inverted_triangle.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 3. Pyramid (Centered Star)
- **Output Example** (for $N = 4$):
  ```text
     *
    ***
   *****
  *******
  ```
- **Logic Explanation**:
  - Row index `i` runs from 1 to $N$.
  - For each row `i`:
    - Print $N - i$ leading spaces.
    - Print $2 \cdot i - 1$ stars.
- **C++ Code**: [pyramid.cpp](pyramid.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 4. Inverted Pyramid (Centered Star)
- **Output Example** (for $N = 4$):
  ```text
  *******
   *****
    ***
     *
  ```
- **Logic Explanation**:
  - Row index `i` runs from $N$ down to 1.
  - For row `i`:
    - Print $N - i$ spaces.
    - Print $2 \cdot i - 1$ stars.
- **C++ Code**: [inverted_pyramid.cpp](inverted_pyramid.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 5. Diamond Pattern
- **Output Example** (for $N = 4$):
  ```text
     *
    ***
   *****
  *******
  *******
   *****
    ***
     *
  ```
- **Logic Explanation**:
  - Simply print a centered Star Pyramid of size $N$, followed directly by an Inverted Star Pyramid of size $N$.
- **C++ Code**: [diamond.cpp](diamond.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 6. Hollow Square
- **Output Example** (for $N = 4$):
  ```text
  ****
  *  *
  *  *
  ****
  ```
- **Logic Explanation**:
  - Loop rows `i` from 1 to $N$, columns `j` from 1 to $N$.
  - Print a star if it is on the boundary: `i == 1`, `i == N`, `j == 1`, or `j == N`. Else, print a space.
- **C++ Code**: [hollow_square.cpp](hollow_square.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 7. Hollow Rectangle
- **Output Example** (for $R = 3$, $C = 5$):
  ```text
  *****
  *   *
  *****
  ```
- **Logic Explanation**:
  - Print stars on boundaries: row 1, row $R$, col 1, col $C$. Spaces elsewhere.
- **C++ Code**: [hollow_rectangle.cpp](hollow_rectangle.cpp)
- **Complexity**: Time Complexity: $O(\text{rows} \times \text{cols})$, Space Complexity: $O(1)$

---

### 8. Hollow Pyramid
- **Output Example** (for $N = 4$):
  ```text
     *
    * *
   *   *
  *******
  ```
- **Logic Explanation**:
  - Row `i` from 1 to $N$.
  - In each row `i`, print $N - i$ leading spaces.
  - Then print stars only at boundary index positions: `j == 1` or `j == 2 * i - 1`, or on the base row `i == N`. Else print a space.
- **C++ Code**: [hollow_pyramid.cpp](hollow_pyramid.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 9. Butterfly Pattern
- **Output Example** (for $N = 4$):
  ```text
  *      *
  **    **
  ***  ***
  ********
  ***  ***
  **    **
  *      *
  ```
- **Logic Explanation**:
  - Top half: row `i` from 1 to $N$. Print `i` stars, $2 \cdot (N - i)$ spaces, and `i` stars.
  - Bottom half: row `i` from $N-1$ down to 1. Same logic.
- **C++ Code**: [butterfly.cpp](butterfly.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 10. Floyd's Triangle
- **Output Example** (for $N = 4$):
  ```text
  1
  2 3
  4 5 6
  7 8 9 10
  ```
- **Logic Explanation**:
  - Maintain a counter `num = 1`.
  - Loop rows `i` from 1 to $N$.
  - Loop cols `j` from 1 to `i`. Print `num++` followed by a space.
- **C++ Code**: [floyds_triangle.cpp](floyds_triangle.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 11. Pascal's Triangle Pattern
- **Output Example** (for $N = 4$):
  ```text
     1
    1 1
   1 2 1
  1 3 3 1
  ```
- **Logic Explanation**:
  - Row `i` runs from 0 to $N-1$. Print $N - 1 - i$ leading spaces.
  - Maintain a cell value `coef = 1`. For column `j` from 0 to `i`, print `coef`, then update `coef = coef * (i - j) / (j + 1)`.
- **C++ Code**: [pascals_triangle.cpp](pascals_triangle.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 12. Number Pyramid
- **Output Example** (for $N = 4$):
  ```text
     1
    2 2
   3 3 3
  4 4 4 4
  ```
- **Logic Explanation**:
  - Row `i` from 1 to $N$.
  - Print $N - i$ leading spaces.
  - Print row index `i` followed by a space, repeating `i` times.
- **C++ Code**: [number_pyramid.cpp](number_pyramid.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 13. Character Pyramid
- **Output Example** (for $N = 4$):
  ```text
     A
    B B
   C C C
  D D D D
  ```
- **Logic Explanation**:
  - Maintain character base `'A'`.
  - Row `i` from 1 to $N$. Print $N - i$ spaces.
  - Print `char('A' + i - 1)` followed by a space, repeating `i` times.
- **C++ Code**: [character_pyramid.cpp](character_pyramid.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 14. Binary Triangle (0-1 Triangle)
- **Output Example** (for $N = 4$):
  ```text
  1
  0 1
  1 0 1
  0 1 0 1
  ```
- **Logic Explanation**:
  - Row `i` runs from 1 to $N$, Col `j` from 1 to `i`.
  - If sum of indices `i + j` is even, print 1; else print 0.
- **C++ Code**: [binary_triangle.cpp](binary_triangle.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 15. Rhombus Pattern (Solid)
- **Output Example** (for $N = 4$):
  ```text
     ****
    ****
   ****
  ****
  ```
- **Logic Explanation**:
  - Row `i` from 1 to $N$.
  - Print $N - i$ spaces.
  - Print $N$ stars.
- **C++ Code**: [rhombus.cpp](rhombus.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 16. Hollow Rhombus Pattern
- **Output Example** (for $N = 4$):
  ```text
     ****
    *  *
   *  *
  ****
  ```
- **Logic Explanation**:
  - Row `i` from 1 to $N$. Print $N - i$ spaces.
  - Print stars at border positions: columns `j == 1` or `j == N`, or on the top and bottom rows `i == 1`, `i == N`.
- **C++ Code**: [hollow_rhombus.cpp](hollow_rhombus.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 17. X Pattern (Cross Pattern)
- **Output Example** (for $N = 5$, must be odd):
  ```text
  *   *
   * *
    *
   * *
  *   *
  ```
- **Logic Explanation**:
  - Outer loops `i` from 1 to $N$, `j` from 1 to $N$.
  - Print star if on the major diagonal `i == j` or minor diagonal `i + j == N + 1`. Spaces elsewhere.
- **C++ Code**: [x_pattern.cpp](x_pattern.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 18. Hourglass Pattern
- **Output Example** (for $N = 4$):
  ```text
  *******
   *****
    ***
     *
    ***
   *****
  *******
  ```
- **Logic Explanation**:
  - Print an Inverted Pyramid of size $N$ from row $N$ down to 1.
  - Print a Pyramid from row 2 up to $N$.
- **C++ Code**: [hourglass.cpp](hourglass.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 19. Sandglass Pattern
- **Output Example** (for $N = 4$):
  ```text
  * * * *
   * * *
    * *
     *
     *
    * *
   * * *
  * * * *
  ```
- **Logic Explanation**:
  - Row `i` runs from $N$ down to 1. Print $N - i$ spaces, then `i` stars with trailing space.
  - Row `i` runs from 1 to $N$. Print $N - i$ spaces, then `i` stars with trailing space.
- **C++ Code**: [sandglass.cpp](sandglass.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$

---

### 20. Concentric Square/Rectangle Pattern
- **Output Example** (for $N = 4$):
  ```text
  4 4 4 4 4 4 4
  4 3 3 3 3 3 4
  4 3 2 2 2 3 4
  4 3 2 1 2 3 4
  4 3 2 2 2 3 4
  4 3 3 3 3 3 4
  4 4 4 4 4 4 4
  ```
- **Logic Explanation**:
  - Total size of matrix is $2 \cdot N - 1$.
  - For any coordinate `(i, j)` where $0 \le i, j < 2N - 1$:
    - The value is calculated as: $N - \min(\min(i, j), \min(2N - 2 - i, 2N - 2 - j))$.
- **C++ Code**: [concentric_square.cpp](concentric_square.cpp)
- **Complexity**: Time Complexity: $O(N^2)$, Space Complexity: $O(1)$
