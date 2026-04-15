# PPT Presentation Content Layout

## Slide Section 1: Algorithm Design
*A comprehensive explanation of the approach, including key ideas and relevant pseudocode.*

**1. Finding the Shortest Path (Q1)**
* **Problem Type**: Graph Shortest Path
* **Algorithm**: Dijkstra's Algorithm (Greedy strategy). Picks the globally shortest path node dynamically.
* **Pseudocode Setup**: Initialize distances to infinity, start node to 0, use a priority queue.

**2. Job Scheduling for min Latency (Q1)**
* **Problem Type**: Combinatorial Optimization
* **Algorithm**: Earliest Deadline First (Greedy strategy). Sorting jobs guarantees minimum maximum wait time.

**3. Detecting Duplicate Database Entries (Q1)**
* **Problem Type**: Set Membership / Searching
* **Algorithm**: Hash Set allocation. Using spatial mapping to cut down $O(n^2)$ sweeping time to expected $O(n)$.

**4. Sorting Implementations (Q2)**
* **Selection Sort**: Find local minimum incrementally, swap to current positional start limit.
* **Bubble Sort**: Pairwise comparisons sequentially sweeping up the dataset. 

**5. Knapsack 0/1 Exhaustive Search (Q3)**
* Generating $2^n$ unique bit combinations to strictly validate exact weight capacity compliance without omission.

---

## Slide Section 2: Complexity Analysis
*A justified evaluation of the algorithm’s time complexity.*

**1. Brute-Force Sortings (Q2)**
* **Selection Sort**: Iterates sequentially decreasingly: $\sum_{i=1}^{n-1} i$. Both Best and Worst case exactly $O(n^2)$.
* **Bubble Sort**: Always strictly checks all bounded pairs guaranteeing $O(n^2)$. 
* **Conclusion**: Categorized as Brute-force because they naively iterate through search bounds without minimizing structural overlap.

**2. Exhaustive Search for 0/1 Knapsack (Q3)**
* Permuting all boolean states creates $2^n$ unique sub-arrays. Validating the load of each array traces $n$ dimensions.
* **Theoretical Benchmark**: $O(n \times 2^n)$.
* Highly intractable scaling boundaries (Past $n=30$, processing collapses algorithmically without alternative approaches like DP).

---

## Slide Section 3: Implementation Details
*A description of the programming strategy, data structures employed, and design techniques used.*

**1. Sorting Implementations (Q2)**
* **Language Used**: C Programming.
* **Strategy Used**: Iterative Loops mapping positional array markers mapping brute-force definition literally without caching/auxiliary data structures yielding $O(1)$ space. 

**2. Knapsack Subset Detection (Q3)**
* **Language Used**: C Programming.
* **Strategy Used**: Bit-masking.
* **Implementation Metric**: Using boolean operations `i & (1LL << j)` to track item selection drastically accelerates native memory interactions reducing standard bounds checks. Bypassing traditional array caching structures to directly compute combinatorial sums cleanly scaling $O(1)$ extra space requirements overall.

---

## Slide Section 4: Experimental Evaluation
*An outline of the input datasets, test cases considered, and an analysis of the obtained results.*

**1. Testing the Knapsack Bound (Q3)**
* **Input Parameters Test Case**: Base input evaluating $W=8$; Options (2,3), (3,4), (4,5), (5,6)
* **Mathematical Bound Check**: Logic outputs subset items (3,4) & (5,6). Matching max capacity limit exactly $8$ with peak calculated optimal value mapping $10$.

**2. Profiling Sub-System (Benchmarking Q3)**
* **Datasets**: Pseudorandom consistent seeded variable generation arrays scaling `n=\{5, 10, 15, 20, 25\}` evaluating CPU execution profiles mapping execution time limits inherently scaling constraints vs theoretical bounds.
* **Observed Growth Constraints Validation Table**:
  * `N=5 ` -> 0.000001 seconds
  * `N=10` -> 0.000043 seconds
  * `N=15` -> 0.001576 seconds
  * `N=20` -> 0.061015 seconds
  * `N=25` -> 2.400943 seconds 
* **Analysis**: As expected, scaling bounds roughly multiplies linearly exactly proportional to base $2^n$ boundaries. Generating plot limits cleanly demonstrates real word limits matching algorithm theory strictly contrasting DP constraints.
