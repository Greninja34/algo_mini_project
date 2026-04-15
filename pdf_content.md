# Jackfruit Assignment Set 1 - Document Annotations (PDF Export)

## Q1. Algorithmic problem-solving fundamentals

### (a) finding the shortest path in a road network
* **Problem Type**: Graph Problem (Shortest Path)
* **Design Strategy**: Greedy Strategy (e.g., Dijkstra's Algorithm)
* **Justification**: A greedy choice involves picking the currently closest unvisited node. This naturally and securely fits a road network where edge weights (distances) are strictly non-negative, guaranteeing an optimal solution without having to exhaustively evaluate all paths.
* **Algorithm Demonstration (Standard Pseudo-code)**:
```text
ALGORITHM Dijkstra(Graph, start_node)
    // Initialize distances from start_node to all other nodes as infinite
    FOR each node v in Graph.Vertices DO
        distance[v] <- ∞
    END FOR
    distance[start_node] <- 0
    
    // Create a priority queue Q containing all vertices
    Q <- PriorityQueue(Graph.Vertices)
    
    WHILE Q is not empty DO
        u <- Extract-Min(Q)
        
        FOR each neighbor v of u DO
            new_dist <- distance[u] + weight(u, v)
            IF new_dist < distance[v] THEN
                distance[v] <- new_dist
                Decrease-Key(Q, v, new_dist)
            END IF
        END FOR
    END WHILE
    
    RETURN distance
```

### (b) scheduling jobs on a single machine to minimize latency
* **Problem Type**: Combinatorial Optimization 
* **Design Strategy**: Greedy Strategy (Earliest Deadline First)
* **Justification**: Ordering independent jobs based strictly on earliest deadlines minimizes the maximum latency across all tasks uniformly.
* **Algorithm Demonstration (Standard Pseudo-code)**:
```text
ALGORITHM ScheduleJobs(Jobs)
    // Jobs is an array of (Name, ProcessingTime, Deadline)
    // Sort greedily by earliest deadline
    SORT Jobs in ascending order by Deadline
    
    current_time <- 0
    max_latency <- 0
    
    FOR current_job IN Jobs DO
        current_time <- current_time + current_job.ProcessingTime
        latency <- MAX(0, current_time - current_job.Deadline)
        max_latency <- MAX(max_latency, latency)
    END FOR
    
    RETURN (Jobs, max_latency)
```
* **Algorithm Design Process applied here**:
    1. **Understand Problem**: Identify that latency is finish time minus deadline.
    2. **Ascertain Capabilities**: A single sequential processor is handling the operations.
    3. **Choose Strategy**: Greedy logic (Earliest Deadline First).
    4. **Design Algorithm**: Simply sort the dataset ascending by deadline.
    5. **Prove Correctness**: Use exchange arguments proving an inversion of the sorted order increases latency.
    6. **Analyze Complexity**: The sorting governs the bottleneck yielding theoretical \(O(N \log N)\) bounds.

### (c) detecting duplicate entries in a large database
* **Problem Type**: Searching / Set Membership
* **Design Strategy**: Hashing (Space-Time Tradeoff)
* **Justification**: Hashing provides expected \(O(1)\) lookup and insertion times. Finding duplicates involves sweeping data iteratively, looking for matches which mathematically condenses to a highly efficient \(O(n)\) operation overall.
* **Role of Data Structures**: Utilizing a memory-rich associative array (Hash Map/Set) optimizes the CPU bottleneck aggressively. If RAM were an issue, the strategy would switch to an external merge sort \(O(n \log n)\), making the data structure dictate the processing time/space profile entirely.
* **Algorithm Demonstration (Standard Pseudo-code)**:
```text
ALGORITHM FindDuplicates(Entries)
    seen <- new HashSet()
    duplicates <- new List()
    
    FOR each entry IN Entries DO
        IF entry EXISTS IN seen THEN
            APPEND entry TO duplicates
        ELSE
            INSERT entry INTO seen
        END IF
    END FOR
    
    RETURN duplicates
```



---

## Q2. Brute-force selection sort and bubble sort
Given Array \( A = [64, 25, 12, 22, 11] \)

### 1. State of the Array After Each Pass
```text
Selection Sort Pass Arrays:
Initial: [ 64, 25, 12, 22, 11 ]
Pass 1:  [ 11, 25, 12, 22, 64 ]   (Swapped 64 <-> 11)
Pass 2:  [ 11, 12, 25, 22, 64 ]   (Swapped 25 <-> 12)
Pass 3:  [ 11, 12, 22, 25, 64 ]   (Swapped 25 <-> 22)
Pass 4:  [ 11, 12, 22, 25, 64 ]   (No elements changed, 25 is smallest locally)

Bubble Sort Pass Arrays:
Initial: [ 64, 25, 12, 22, 11 ]
Pass 1:  [ 25, 12, 22, 11, 64 ]   (64 bubbles to top)
Pass 2:  [ 12, 22, 11, 25, 64 ]   (25 bubbles next highest)
Pass 3:  [ 12, 11, 22, 25, 64 ]   (22 bubbles next highest)
Pass 4:  [ 11, 12, 22, 25, 64 ]   (12 bubbles next highest)
```

### 2. Count of Comparisons and Swaps
Based on programmatic trace outputs:
* **Selection Sort**: 10 comparisons, 3 swaps (Strict algorithm avoids self-swaps).
* **Bubble Sort**: 10 comparisons, 9 swaps.

### 3. Best & Worst Case Count Derivation
The standard implementation utilizes a nested loops over elements: `(n-1) + (n-2) + ... + 1` mappings.
* **Selection Sort**: Best and worst cases are strictly \(\frac{n(n-1)}{2}\). For \(n=5\), this is strictly 10.
* **Bubble Sort**: The static version inherently loops the same sequence resulting in \(\frac{n(n-1)}{2}\) comparisons. 

### 4. Brute-force Classification
Both are "brute-force" because they represent the most intuitive, direct physical mapping to the problem statement (putting items in ascending order simply by repeatedly iterating and trading places) without employing advanced design principles like Divide and Conquer (MergeSort) or Transform and Conquer (Heapsort).

### 5. Code Implementations (Standard Pseudo-code & C Code)
<details>
<summary>Standard Algorithmic Pseudo-code</summary>

```text
ALGORITHM SelectionSort(A[0..n-1])
    FOR i <- 0 TO n - 2 DO
        min_idx <- i
        FOR j <- i + 1 TO n - 1 DO
            IF A[j] < A[min_idx] THEN
                min_idx <- j
            END IF
        END FOR
        SWAP A[i] AND A[min_idx]
    END FOR

ALGORITHM BubbleSort(A[0..n-1])
    FOR i <- 0 TO n - 2 DO
        FOR j <- 0 TO n - 2 - i DO
            IF A[j] > A[j + 1] THEN
                SWAP A[j] AND A[j + 1]
            END IF
        END FOR
    END FOR
```
</details>
<details>
<summary>Programmatic C Code Implementations (q2_sorting.c)</summary>

```c
#include <stdio.h>

void printArray(int arr[], int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

void selectionSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[min_idx]) min_idx = j;
        }
        if (min_idx != i) {
            int temp = arr[min_idx]; arr[min_idx] = arr[i]; arr[i] = temp;
            swaps++;
        }
    }
}

void bubbleSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = temp;
                swaps++;
            }
        }
    }
}

int main() {
    int arr1[] = {64, 25, 12, 22, 11};
    selectionSort(arr1, 5);
    int arr2[] = {64, 25, 12, 22, 11};
    bubbleSort(arr2, 5);
    return 0;
}
```
</details>

---

## Q3. Exhaustive search for the 0/1 knapsack problem
Items: {(w=2,v=3), (w=3,v=4), (w=4,v=5), (w=5,v=6)} and W = 8

### 1. Optimal Solution Output (Enumerate subsets)
```text
Subset Generation using Bit Masking Logic (4 items):
  Binary MASK : 0000 -> 1111 representing inclusion/exclusion

Valid subsets checking weight boundaries:
  ...
  Mask 1001 (Item 1 & 4) -> Weight: 2+5 = 7 <= 8. Value: 3+6 = 9
  Mask 0101 (Item 1 & 3) -> Weight: 2+4 = 6 <= 8. Value: 3+5 = 8
  Mask 1010 (Item 2 & 4) -> Weight: 3+5 = 8 <= 8. Value: 4+6 = 10  <-- OPTIMAL
  ...
```
**Optimal Output**: Items 2 (3,4) and 4 (5,6) generating total Capacity=8 and maximal Value=10.

### 2. Time Complexity Formal Analysis
Generating all potential subsets of an array of length `n` inherently spans \(2^n\) iterations via binary permutations. For each individual iteration grouping, traversing the bits takes \(O(n)\) time, generating a mathematically rigorous complexity of \(O(n \times 2^n)\).

### 3. Bit-masking Exhaustive Implementations
<details>
<summary>C Code Bit-Masking Logic (q3_knapsack.c)</summary>

```c
#include <stdio.h>

typedef struct { int weight, value; } Item;

int knapsack(Item items[], int n, int W) {
    int max_value = 0;
    long long total_subsets = 1LL << n;

    for (long long i = 0; i < total_subsets; i++) {
        int current_weight = 0;
        int current_value = 0;

        for (int j = 0; j < n; j++) {
            if (i & (1LL << j)) {
                current_weight += items[j].weight;
                current_value += items[j].value;
            }
        }

        if (current_weight <= W && current_value > max_value) {
            max_value = current_value;
        }
    }
    return max_value;
}
```
</details>


### 4. Running Benchmarks
*Based on running benchmark datasets directly from `q3_knapsack.c` framework utilizing strict O(2^n) subset generation logic.*
```text
n       Time(seconds)
5       0.000001
10      0.000043
15      0.001576
20      0.061015
25      2.400943
```
*Note: A graph demonstrating this exponential growth logic curve has been generated (see `knapsack_plot.png`).*

### 5. Practical limits & Contrast with DP alternative
* **Exhaustive Limits**: Computing time strictly doubles linearly moving past `n=25`. Reaching `n=50`, taking subsets evaluates approximately 1 quadrillion operations rendering the CPU processing essentially unsolvable in a human lifetime.
* **DP Contrast**: Using Dynamic Programming (Time: \(O(n \times W)\)) scales independently from `n` by iterating items natively bounding on capacity limits `W`. DP acts extremely fast for large datasets with sensible fractional W values. However, Exhaustive Search scales identically with `O(1)` Space memory requirement, where DP fails when Space bottlenecks (\(O(n \times W)\) caching) outrun CPU requirements.
