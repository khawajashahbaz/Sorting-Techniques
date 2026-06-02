# Sorting Techniques

A comprehensive collection of sorting algorithms implemented in C, including detailed analysis of time/space complexity, advantages, disadvantages, and usage guidelines.

## Table of Contents

1. [Bubble Sort](#bubble-sort)
2. [Selection Sort](#selection-sort)
3. [Insertion Sort](#insertion-sort)
4. [Counting Sort](#counting-sort)
5. [Complexity Comparison](#complexity-comparison)
6. [When to Choose Which Algorithm](#when-to-choose-which-algorithm)

---

## Bubble Sort

**File:** `bubble_sort.c`

### Description
Bubble sort is one of the simplest sorting algorithms that repeatedly steps through the list, compares adjacent elements, and swaps them if they are in the wrong order. The largest elements "bubble" to the end with each pass.

### Algorithm Overview
```
For i = 0 to n-1:
  For j = 0 to n-i-2:
    If A[j] > A[j+1]:
      Swap A[j] and A[j+1]
```

### Complexity Analysis

| Metric | Complexity |
|--------|-----------|
| **Best Time** | O(n) - When array is already sorted |
| **Average Time** | O(n²) |
| **Worst Time** | O(n²) - When array is reverse sorted |
| **Space** | O(1) - Only uses a temporary variable |

### Advantages ✓
- Very simple to understand and implement
- No extra space required (in-place sorting)
- Stable sort (maintains relative order of equal elements)
- Detects if the list is already sorted (with optimization)
- Good for educational purposes

### Disadvantages ✗
- Very poor performance on large datasets
- O(n²) time complexity makes it impractical for real-world use
- Many unnecessary comparisons and swaps
- Slower than most other sorting algorithms

### When to Use
- **Small datasets** (< 50 elements)
- **Nearly sorted data** with optimization
- **Educational purposes** to understand sorting
- **Memory-constrained environments** where space is critical
- **Online/real-time sorting** when simplicity matters

---

## Selection Sort

**File:** `selection_sort.c`

### Description
Selection sort divides the array into a sorted and unsorted portion. It repeatedly finds the minimum element from the unsorted portion and places it at the beginning of the unsorted portion.

### Algorithm Overview
```
For i = 0 to n-1:
  k = i
  For j = i to n-1:
    If A[j] < A[k]:
      k = j
  Swap A[i] and A[k]
```

### Complexity Analysis

| Metric | Complexity |
|--------|-----------|
| **Best Time** | O(n²) |
| **Average Time** | O(n²) |
| **Worst Time** | O(n²) |
| **Space** | O(1) - Only uses temporary variables |

### Advantages ✓
- Simple implementation and logic
- Minimal memory overhead (in-place sorting)
- Predictable O(n²) performance (no best/worst case variation)
- Fewer writes than bubble sort (at most n swaps)
- Good for when write operations are expensive

### Disadvantages ✗
- O(n²) time complexity regardless of input
- Not adaptive (doesn't perform better on sorted data)
- Not stable (equal elements may change order)
- Inefficient for large datasets
- Many comparisons needed

### When to Use
- **Small to medium datasets** (< 1000 elements)
- **When write operations are expensive** (memory writes are costly)
- **Real-time systems** where predictability is important
- **Situations requiring minimal space**
- **When stability is not required**

---

## Insertion Sort

**File:** `insert_sort.c`

### Description
Insertion sort builds the sorted array one item at a time. It iterates through an input array, and for each element, it finds the correct position in the sorted portion and inserts it there.

### Algorithm Overview
```
For i = 1 to n-1:
  j = i - 1
  x = A[i]
  While j >= 0 and A[j] > x:
    A[j+1] = A[j]
    j--
  A[j+1] = x
```

### Complexity Analysis

| Metric | Complexity |
|--------|-----------|
| **Best Time** | O(n) - When array is already sorted |
| **Average Time** | O(n²) |
| **Worst Time** | O(n²) - When array is reverse sorted |
| **Space** | O(1) - Only uses temporary variables |

### Advantages ✓
- Excellent for nearly sorted data (O(n) best case)
- Simple to implement and understand
- Stable sort (maintains relative order of equal elements)
- In-place sorting (requires minimal extra space)
- Efficient for small datasets
- Online algorithm (can sort data as it receives it)
- Cache-friendly and good locality of reference

### Disadvantages ✗
- O(n²) average and worst-case time complexity
- Not efficient for large unsorted datasets
- More complex than bubble sort
- Many shifts needed in worst case

### When to Use
- **Nearly sorted data** (performs excellently)
- **Small to medium datasets** (< 5000 elements)
- **Online sorting** (sorting streaming data)
- **Hybrid sorting** (used in Timsort, Introsort)
- **Adaptive sorting** where sorted runs are beneficial
- **Real-time systems** with small data sizes

---

## Counting Sort

**File:** `count_sort.c`

### Description
Counting sort is a non-comparative sorting algorithm that counts the frequency of each distinct value and uses that information to reconstruct the sorted array. It works best with non-negative integers.

### Algorithm Overview
```
max = Find maximum element in A
Create count array of size max+1, initialized to 0

For each element in A:
  count[element]++

i = 0
For j = 0 to max:
  While count[j] > 0:
    A[i++] = j
    count[j]--
```

### Complexity Analysis

| Metric | Complexity |
|--------|-----------|
| **Best Time** | O(n + k) - Where k is the range of input |
| **Average Time** | O(n + k) |
| **Worst Time** | O(n + k) |
| **Space** | O(k) - Extra space for count array |

### Advantages ✓
- Linear time complexity O(n + k)
- Much faster than comparison-based sorts for suitable data
- Stable sort (with proper implementation)
- Predictable performance (no best/worst case variation)
- Excellent for limited range of integers
- Can be parallelized easily

### Disadvantages ✗
- **Not comparison-based** (specialized algorithm)
- Only works with **non-negative integers** (or fixed range)
- Extra space required proportional to range (O(k))
- Inefficient when range is much larger than dataset size
- Not suitable for floating-point numbers
- Not adaptive (doesn't improve with partially sorted data)

### When to Use
- **Non-negative integer data** with limited range
- **Large datasets with small range** (e.g., grades 0-100)
- **Performance-critical applications** needing linear time
- **Distributed/parallel sorting** scenarios
- **When range << number of elements**
- **Example:** Sorting student grades, age groups, etc.

---

## Complexity Comparison

### Time Complexity Chart

| Algorithm | Best | Average | Worst | Space |
|-----------|------|---------|-------|-------|
| **Bubble Sort** | O(n) | O(n²) | O(n²) | O(1) |
| **Selection Sort** | O(n²) | O(n²) | O(n²) | O(1) |
| **Insertion Sort** | O(n) | O(n²) | O(n²) | O(1) |
| **Counting Sort** | O(n+k) | O(n+k) | O(n+k) | O(k) |

*Note: k = range of input values for Counting Sort*

### Performance for Different Dataset Sizes

```
Input Size | Bubble | Selection | Insertion | Counting*
-----------|--------|-----------|-----------|----------
10         | ✓✓     | ✓✓        | ✓✓✓       | ✓✓✓
100        | ✓      | ✓         | ✓✓        | ✓✓✓
1,000      | ✗      | ✗         | ✓         | ✓✓✓
10,000     | ✗      | ✗         | ✗         | ✓✓✓
100,000    | ✗      | ✗         | ✗         | ✓✓✓

* Assuming small range of values
✓✓✓ = Excellent  ✓✓ = Good  ✓ = Acceptable  ✗ = Poor
```

---

## When to Choose Which Algorithm

### Decision Tree

```
Does the data have non-negative integers with limited range?
├─ YES → Use COUNTING SORT (O(n+k))
└─ NO
   ├─ Is the dataset small (< 50 elements)?
   │  ├─ YES → Use BUBBLE or INSERTION SORT
   │  │        (INSERTION if nearly sorted)
   │  └─ NO
   │     ├─ Is data nearly sorted?
   │     │  ├─ YES → Use INSERTION SORT (O(n))
   │     │  └─ NO
   │     │     ├─ Is write operation expensive?
   │     │     │  ├─ YES → Use SELECTION SORT
   │     │     │  └─ NO → Use INSERTION SORT or MERGE SORT
   │     │     └─ Need stability?
   │     │        ├─ YES → Use INSERTION SORT
   │     │        └─ NO → Use SELECTION SORT
   │     └─ For large datasets (> 10K elements)
   │        → Use Quicksort, Mergesort, or Heapsort
```

### Quick Selection Guide

| Scenario | Best Choice | Why |
|----------|-------------|-----|
| **Small dataset (< 50)** | Insertion Sort | Fast, simple, stable |
| **Nearly sorted data** | Insertion Sort | O(n) best case |
| **Large random data** | Quicksort/Mergesort | O(n log n) average |
| **Guaranteed O(n log n)** | Mergesort | Stable, predictable |
| **In-place, minimal space** | Heapsort | O(1) space, O(n log n) |
| **Integers 0-k range** | Counting Sort | O(n+k) linear time |
| **Mostly sorted data** | Insertion Sort | Adaptive algorithm |
| **Need stability** | Mergesort/Insertion | Preserves order |
| **Limited memory** | Selection Sort | O(1) space |
| **Cache-friendly** | Insertion Sort | Better locality |

---

## Algorithm Properties Summary

| Property | Bubble | Selection | Insertion | Counting |
|----------|--------|-----------|-----------|----------|
| **Stable** | ✓ Yes | ✗ No | ✓ Yes | ✓ Yes |
| **In-place** | ✓ Yes | ✓ Yes | ✓ Yes | ✗ No |
| **Adaptive** | ✓ Yes | ✗ No | ✓ Yes | ✗ No |
| **Comparison-based** | ✓ Yes | ✓ Yes | ✓ Yes | ✗ No |
| **Online** | ✓ Yes | ✗ No | ✓ Yes | ✗ No |

**Definitions:**
- **Stable**: Equal elements maintain their relative order
- **In-place**: Uses O(1) extra space (only temp variables)
- **Adaptive**: Performs better on partially sorted data
- **Comparison-based**: Uses comparisons to sort
- **Online**: Can sort data as it arrives

---

## Compilation and Usage

### Compile
```bash
gcc -o bubble_sort bubble_sort.c
gcc -o selection_sort selection_sort.c
gcc -o insert_sort insert_sort.c
gcc -o count_sort count_sort.c
```

### Run
```bash
./bubble_sort
./selection_sort
./insert_sort
./count_sort
```

---

## Learning Path

**Beginner:**
1. Start with Bubble Sort (understand basics)
2. Move to Selection Sort (understand optimization thinking)
3. Try Insertion Sort (understand adaptive sorting)

**Intermediate:**
4. Learn Counting Sort (non-comparative approach)
5. Study Mergesort (divide & conquer)
6. Study Quicksort (partitioning)

**Advanced:**
7. Learn Heapsort (heap data structure)
8. Study Hybrid algorithms (Timsort, Introsort)
9. Understand distributed sorting

---

## Key Takeaways

1. **No one-size-fits-all algorithm** - Choose based on your specific needs
2. **Time complexity matters** - O(n²) fails for large datasets
3. **Space complexity counts** - Some systems are memory-constrained
4. **Adaptive sorting rocks** - Use algorithms that exploit sorted runs
5. **Counting Sort is game-changer** - For limited range integers
6. **Stability matters** - When maintaining element order is important
7. **In-place algorithms** - Useful for memory-limited systems
8. **Profile your data** - Algorithm choice depends on data characteristics

---

## References

- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)
- [Sorting Algorithm Visualizations](https://www.visualgo.net/en/sorting)
- [Introduction to Algorithms](https://mitpress.mit.edu/9780262033848/introduction-to-algorithms/)

---

**Author:** mshahbaz  
**Last Updated:** 2026-06-02
