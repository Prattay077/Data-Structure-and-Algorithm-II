<div align="center">

![Data Structures and Algorithms II: 64 C++17 programs. Md Nafis Imtiaj Prattay, ID 0112420013](assets/banner.svg)

# Data Structure and Algorithm II

![C++17](https://img.shields.io/badge/C%2B%2B-17-FB7185?style=flat-square&labelColor=1F2328)
![Course](https://img.shields.io/badge/Course-Data_Structure_and_Algorithm_II-FB7185?style=flat-square&labelColor=1F2328)
![University](https://img.shields.io/badge/University-UIU-FB7185?style=flat-square&labelColor=1F2328)
![Semester](https://img.shields.io/badge/Semester-Fall_2026-FB7185?style=flat-square&labelColor=1F2328)
![Status](https://img.shields.io/badge/Collection-64_programs-FB7185?style=flat-square&labelColor=1F2328)

</div>

---

## About this collection

My coursework for Data Structure and Algorithm II: **64 standalone C++17 programs in 10 topic folders**, from classic algorithms to applied practice problems. Every program has its own `main()`, so each one compiles and runs on its own.

For each one I tried to understand **why the approach works and what it costs**.

**Course:** Data Structure and Algorithm II · **Course code:** CSE 2217.  
**Program:** BSc in CSE, United International University · **Semester:** Fall 2026.

## Contents

[Topics](#topics-overview) · [Implementation notes](#topic-notes) · [Structure](#folder-structure) · [Run](#compile-and-run) · [Examples](#sample-input-and-output) · [Complexity](#complexity-cheat-sheet) · [Roadmap](#algorithm-roadmap) · [Outcomes](#learning-outcomes) · [Author](#author) · [License](#license)

## Topics overview

| Topic | Algorithms / problems | Language | Folder |
| :-- | :-- | :--: | :-- |
| Dynamic programming | Recurrences, coin sums, knapsack, tickets, grid paths | C++ | [Dynamic-Programming/](Dynamic-Programming/) · 14 |
| Divide and conquer | Merge sort, selection, inversions, reverse pairs, subarray summaries | C++ | [Divide-and-Conquer/](Divide-and-Conquer/) · 7 |
| Disjoint set union | Union by rank, path compression, connectivity | C++ | [Disjoint-Set-Union/](Disjoint-Set-Union/) · 1 |
| Greedy algorithms | Activities, fractional knapsack, Huffman, refuelling, interval coverage | C++ | [Greedy-Algorithms/](Greedy-Algorithms/) · 6 |
| Minimum spanning trees | Prim and strictly second-best spanning tree | C++ | [Minimum-Spanning-Tree/](Minimum-Spanning-Tree/) · 2 |
| Graph traversal | BFS and recursive / stack distance relaxation | C++ | [Graph-Traversal/](Graph-Traversal/) · 3 |
| Shortest paths | Bellman-Ford, two Dijkstra variants, minimax grid paths | C++ | [Shortest-Path/](Shortest-Path/) · 4 |
| String hashing | Verified rolling-hash substring matching | C++ | [Rabin-Karp/](Rabin-Karp/) · 1 |
| Standard library essentials | Vector operations, pairs and nested records | C++ | [STL/](STL/) · 5 |
| Applied problem solving | Prefix sums, matching, scheduling, maze regions, constrained routes | C++ | [Practice/](Practice/) · 21 |

## Topic notes

Expand a topic for its purpose, approach and source links. Exact time and storage bounds for **every program** appear in the [complexity table](#complexity-cheat-sheet).

<details>
<summary><strong>Dynamic programming</strong> · 14 programs</summary>

Build the answer from smaller subproblems: rolling recurrences, capacity tables and grid paths. When a problem asks which items were chosen, the program prints them too.

**Cost profile:** Rolling Fibonacci/stair states use O(1) space; coin DP takes O(kA) time, and item reconstruction uses O(nW) space.

- [Fibonacci.cpp](Dynamic-Programming/Fibonacci.cpp): Rolling Fibonacci recurrence.
- [StairWays.cpp](Dynamic-Programming/StairWays.cpp): Count one/two-step routes.
- [StockProfit.cpp](Dynamic-Programming/StockProfit.cpp): Best single buy/sell transaction.
- [HouseRobber.cpp](Dynamic-Programming/HouseRobber.cpp): Select nonadjacent houses.
- [NonAdjacentSum.cpp](Dynamic-Programming/NonAdjacentSum.cpp): Same recurrence as HouseRobber, on a plain integer sequence.
- [MinimumStairCost.cpp](Dynamic-Programming/MinimumStairCost.cpp): Minimum staircase fee.
- [SegmentCuts.cpp](Dynamic-Programming/SegmentCuts.cpp): Maximum feasible segment count.
- [CoinCombinations.cpp](Dynamic-Programming/CoinCombinations.cpp): Unbounded coin combinations.
- [LimitedCoinSum.cpp](Dynamic-Programming/LimitedCoinSum.cpp): Subset counts using each coin once.
- [MinimumCoins.cpp](Dynamic-Programming/MinimumCoins.cpp): Minimum coins and reconstruction.
- [TravelTickets.cpp](Dynamic-Programming/TravelTickets.cpp): 1/7/30-day pass planning.
- [MinimumGridPath.cpp](Dynamic-Programming/MinimumGridPath.cpp): Minimum right/down grid sum.
- [UniqueGridPaths.cpp](Dynamic-Programming/UniqueGridPaths.cpp): Count right/down grid paths.
- [KnapsackSelection.cpp](Dynamic-Programming/KnapsackSelection.cpp): 0/1 knapsack and selected items.

</details>

<details>
<summary><strong>Divide and conquer</strong> · 7 programs</summary>

Split ranges, combine summaries and reuse sorted halves. KthLargest uses iterative three-way partitioning; MaximumSubarray merges constant-sized summaries rather than rescanning each half.

**Cost profile:** Merge-based examples take O(n log n) time and O(n) storage. Segment-summary maximum subarray takes O(n) time; quickselect can degrade to O(n²).

- [CombineArrays.cpp](Divide-and-Conquer/CombineArrays.cpp): Concatenate and merge-sort two arrays.
- [MergeSort.cpp](Divide-and-Conquer/MergeSort.cpp): Stable merge sort.
- [InversionCount.cpp](Divide-and-Conquer/InversionCount.cpp): Count pairs with a[i] > a[j].
- [ReversePairs.cpp](Divide-and-Conquer/ReversePairs.cpp): Count pairs with a[i] > 2*a[j].
- [KthLargest.cpp](Divide-and-Conquer/KthLargest.cpp): Three-way quickselect.
- [MaximumSubarray.cpp](Divide-and-Conquer/MaximumSubarray.cpp): Total/prefix/suffix/best summaries.
- [SecondMaximum.cpp](Divide-and-Conquer/SecondMaximum.cpp): Combine the two leading values.

</details>

<details>
<summary><strong>Disjoint set union</strong> · 1 program</summary>

Maintain connected components with union by rank and iterative path compression. The menu also supports connectivity checks and a parent-array report.

**Cost profile:** Initialization costs O(n); union/find are amortized O(α(n)). Parent-array output costs O(n). Total storage is O(n).

- [DSU.cpp](Disjoint-Set-Union/DSU.cpp): Union, find and parent display.

</details>

<details>
<summary><strong>Greedy algorithms</strong> · 6 programs</summary>

Choose a locally useful candidate: earliest finish, highest density, greatest reachable fuel or the leftmost uncovered point. GreedyCoinChange is a heuristic for arbitrary denominations, not a universal optimum.

**Cost profile:** Most examples take O(n log n) time and O(n) storage. Huffman additionally pays for generated code strings; coin denominations must be positive.

- [ActivitySelection.cpp](Greedy-Algorithms/ActivitySelection.cpp): Earliest-finish activity scheduling.
- [FractionalKnapsack.cpp](Greedy-Algorithms/FractionalKnapsack.cpp): Fractional value-density selection.
- [GreedyCoinChange.cpp](Greedy-Algorithms/GreedyCoinChange.cpp): Descending quotient-based coin choice.
- [HuffmanEncoding.cpp](Greedy-Algorithms/HuffmanEncoding.cpp): Heap-built prefix coding tree.
- [MinimumRefuelStops.cpp](Greedy-Algorithms/MinimumRefuelStops.cpp): Sorted stations and maximum-fuel heap.
- [UnitIntervalCover.cpp](Greedy-Algorithms/UnitIntervalCover.cpp): Cover points with length-one intervals.

</details>

<details>
<summary><strong>Minimum spanning trees</strong> · 2 programs</summary>

Connect a weighted undirected graph at minimum total cost. PrimMatrix scans a matrix; SecondSpanningTree builds an MST, then evaluates cycle exchanges for the next strictly greater cost.

**Cost profile:** PrimMatrix uses O(V²) time/storage. The second-tree implementation scans a tree for each non-tree edge: O(V² + E log E + VE) time.

- [PrimMatrix.cpp](Minimum-Spanning-Tree/PrimMatrix.cpp): Matrix-based Prim algorithm.
- [SecondSpanningTree.cpp](Minimum-Spanning-Tree/SecondSpanningTree.cpp): Strictly second-best spanning tree.

</details>

<details>
<summary><strong>Graph traversal</strong> · 3 programs</summary>

BFS discovers unweighted distance layers. The two depth-first examples revisit vertices when their distance improves: they are distance-relaxation demonstrations, not ordinary one-visit DFS.

**Cost profile:** BFS is O(V + E). Distance-relaxing DFS may revisit vertices and can take O(V(E + 1)); the explicit worklist may also grow beyond O(V).

- [BreadthFirstDistances.cpp](Graph-Traversal/BreadthFirstDistances.cpp): Unweighted BFS distances.
- [RecursiveDistanceRelaxation.cpp](Graph-Traversal/RecursiveDistanceRelaxation.cpp): Recursive depth-first distance improvement.
- [StackDistanceRelaxation.cpp](Graph-Traversal/StackDistanceRelaxation.cpp): LIFO distance improvement.

</details>

<details>
<summary><strong>Shortest paths</strong> · 4 programs</summary>

Use repeated edge relaxation for signed weights, or settled minimum distances for nonnegative weights. The grid variant minimizes the largest height jump along a route, rather than the sum.

**Cost profile:** Bellman-Ford is O(V(E + 1)); scan Dijkstra is O(V² + E). Lazy-heap Dijkstra is O((V + E) log(V + E)).

- [BellmanFord.cpp](Shortest-Path/BellmanFord.cpp): Signed-edge routes and negative-cycle detection.
- [DijkstraScan.cpp](Shortest-Path/DijkstraScan.cpp): Scan-based Dijkstra.
- [DijkstraHeap.cpp](Shortest-Path/DijkstraHeap.cpp): Lazy min-heap Dijkstra.
- [MinimumEffortGrid.cpp](Shortest-Path/MinimumEffortGrid.cpp): Minimax height-difference route.

</details>

<details>
<summary><strong>String hashing</strong> · 1 program</summary>

Slides a polynomial hash over the text and compares the characters whenever the hashes match, so a hash collision can't produce a false match.

**Cost profile:** Worst-case time is O(nm + n + m) because matching hashes require character verification. Stored text and pattern require O(n + m) space.

- [PatternSearch.cpp](Rabin-Karp/PatternSearch.cpp): Verified Rabin–Karp substring search.

</details>

<details>
<summary><strong>Standard library essentials</strong> · 5 programs</summary>

Read and manipulate vectors, then represent student records with pairs and nested pairs. Small warm-up exercises for the containers used in the other programs.

**Cost profile:** Vector exercises take O(n) total time and storage including input/output. Pair examples scale with the input name length L.

- [VectorInput.cpp](STL/VectorInput.cpp): Read and display a vector.
- [VectorInsertErase.cpp](STL/VectorInsertErase.cpp): Inserts 100 at the front and erases it again, showing the vector after each step.
- [VectorRemoveLast.cpp](STL/VectorRemoveLast.cpp): Guarded pop_back and display.
- [StudentPair.cpp](STL/StudentPair.cpp): Identifier/name record.
- [NestedStudentPair.cpp](STL/NestedStudentPair.cpp): Name and nested academic record.

</details>

<details>
<summary><strong>Applied problem solving</strong> · 21 programs</summary>

Apply prefix sums, counting, sorting, scheduling, DP and graph search to focused exercises.

**Cost profile:** Costs depend on the problem: O(1) arithmetic, linear scans, sorting, DP tables or graph state spaces. See the per-file table for precise bounds.

- [AdjacentQueries.cpp](Practice/AdjacentQueries.cpp): Equal-neighbor range queries.
- [BalancedTeams.cpp](Practice/BalancedTeams.cpp): Three-skill team construction.
- [BulbasaurCount.cpp](Practice/BulbasaurCount.cpp): Character-multiplicity counting.
- [ButtonPresses.cpp](Practice/ButtonPresses.cpp): Closed-form button count.
- [CinemaChoice.cpp](Practice/CinemaChoice.cpp): Language-frequency movie ranking.
- [DepartmentScoreExtremes.cpp](Practice/DepartmentScoreExtremes.cpp): Overall highest and lowest score with its department, via divide-and-conquer min-max, plus a comparison count.
- [IncreasingRun.cpp](Practice/IncreasingRun.cpp): Longest strictly increasing contiguous run.
- [MaximumRideIncome.cpp](Practice/MaximumRideIncome.cpp): Weighted interval scheduling.
- [MazeRegions.cpp](Practice/MazeRegions.cpp): Open-cell connected components.
- [MazeShortestRoute.cpp](Practice/MazeShortestRoute.cpp): Shortest open-cell route.
- [MinimumHeightDifference.cpp](Practice/MinimumHeightDifference.cpp): Minimum sorted-window spread.
- [MultipleThievesKnapsack.cpp](Practice/MultipleThievesKnapsack.cpp): Independent fractional capacities.
- [NetworkLogTokenSearch.cpp](Practice/NetworkLogTokenSearch.cpp): Strips spaces from the log and the token, hash-checks each window and verifies matches.
- [PlayerCoachMatching.cpp](Practice/PlayerCoachMatching.cpp): Sort and match skill thresholds.
- [ProblemDifficulty.cpp](Practice/ProblemDifficulty.cpp): Check for a hard opinion.
- [RankingViolations.cpp](Practice/RankingViolations.cpp): Count adjacent ranking increases.
- [RopeCuttingProfit.cpp](Practice/RopeCuttingProfit.cpp): Unbounded cut-profit DP.
- [SaleProfit.cpp](Practice/SaleProfit.cpp): Choose profitable negative prices.
- [StopLimitedShortestPath.cpp](Practice/StopLimitedShortestPath.cpp): Layered relaxation with at most k stops.
- [TimeConstrainedRoute.cpp](Practice/TimeConstrainedRoute.cpp): Minimum fare across node/time states.
- [TwoSmallestWaitingTimes.cpp](Practice/TwoSmallestWaitingTimes.cpp): Two smallest values in one pass.

</details>

## Folder structure

```text
Data-Structure-and-Algorithm-II/
├── assets/banner.svg
├── Disjoint-Set-Union/       # 1 program
├── Divide-and-Conquer/      # 7 programs
├── Dynamic-Programming/     # 14 programs
├── Graph-Traversal/         # 3 programs
├── Greedy-Algorithms/       # 6 programs
├── Minimum-Spanning-Tree/   # 2 programs
├── Practice/               # 21 programs
├── Rabin-Karp/              # 1 program
├── Shortest-Path/           # 4 programs
├── STL/                    # 5 programs
├── include/Practice.hpp     # shared input and merge helpers
├── .gitignore
└── README.md
```

## Compile and run

**Requirements:** a C++17-capable compiler such as GCC. Run commands from the repository root. There is no package installation or project-wide build step. Compile **one source file at a time**, because each has its own `main()`.

**Windows / PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic "Divide-and-Conquer/KthLargest.cpp" -o exercise.exe
.\exercise.exe
```

**Linux / macOS shell with a C++17 compiler**

```sh
g++ -std=c++17 -Wall -Wextra -Wpedantic "Divide-and-Conquer/KthLargest.cpp" -o exercise
./exercise
```

Replace the source path to run another exercise. Keep [include/Practice.hpp](include/Practice.hpp) beside the topic folders: some programs include it through a relative path. Executables are ignored by Git.

<details>
<summary><strong>Input conventions and implementation boundaries</strong></summary>

- Graph vertices are zero-based, except BellmanFord: vertices 1..N, source 1, destination N.
- Dijkstra and time-constrained routes require nonnegative costs. Bellman-Ford reports a reachable negative cycle rather than reconstructing an invalid path.
- MST matrices must be symmetric; zero denotes no edge. A second MST means a **strictly greater cost**, not merely a different tree with the same cost.
- Maze cells use 0 for open and 1 for blocked. Grid examples use four-neighbor movement, except the right/down DP examples.
- MultipleThievesKnapsack evaluates each capacity independently against the same catalogue. RankingViolations counts adjacent increases, not all inversions.
- GreedyCoinChange is not optimal for every denomination system. A single-symbol Huffman example retains an empty code string.
- HouseRobber and NonAdjacentSum support negative values and select at least one value for nonempty input; empty input returns 0.
- Every program starts with its input format and a sample input.
- Counting results must fit unsigned 64-bit integers; other arithmetic must fit the declared type. Fibonacci accepts 0..92 and StairWays 0..91.
- Grid examples accept at most 1,000,000 cells; TimeConstrainedRoute allows at most 5,000,000 node/time states; MST matrices allow at most 1,000 vertices. Counts and targets read through the shared helper are capped at 1,000,000, and KnapsackSelection allows at most 5,000,000 table cells. Recursive distance relaxation is intended for small graphs.
- Invalid input generally exits quietly. Impossible routes, unreachable coin sums and missing spanning trees have explicit outputs where implemented.

</details>

## Sample input and output

Sample runs from a few of the programs.

**[KthLargest.cpp](Divide-and-Conquer/KthLargest.cpp)**: the second-largest value.

```text
Input
6
3 2 1 5 6 4
2
```

```text
Output
5
```

**[MinimumEffortGrid.cpp](Shortest-Path/MinimumEffortGrid.cpp)**: minimize the largest height jump.

```text
Input
3 3
1 2 2
3 8 2
5 3 5
```

```text
Output
2
```

**[PatternSearch.cpp](Rabin-Karp/PatternSearch.cpp)**: overlapping matches are included.

```text
Input
ababa
aba
```

```text
Output
Enter the text: Enter the pattern: Pattern found at index: 0
Pattern found at index: 2
```

## Complexity cheat-sheet

These bounds are for the code as written. Space includes stored input, graph representations and working memory, but excludes compiler/runtime overhead and streamed output. Logarithmic bounds assume nontrivial inputs; constant-size cases are O(1).

**Notation:** n/m = sequence sizes; V/E = vertices/edges; R/C = grid rows/columns; k = coin/cut types (or permitted stops in StopLimitedShortestPath); A = target amount/length; W = capacity; q = queries; U = language keys; d/s = departments/students per department; p = capacities; T = time budget; L = name length; H = total generated Huffman code lengths; α = inverse Ackermann function.

<details>
<summary><strong>Open the complete 64-program complexity reference</strong></summary>

| Program | Time | Space |
| :-- | :-- | :-- |
| [Fibonacci](Dynamic-Programming/Fibonacci.cpp) | O(n) | O(1) |
| [StairWays](Dynamic-Programming/StairWays.cpp) | O(n) | O(1) |
| [StockProfit](Dynamic-Programming/StockProfit.cpp) | O(n) | O(n) |
| [HouseRobber](Dynamic-Programming/HouseRobber.cpp) | O(n) | O(n) |
| [NonAdjacentSum](Dynamic-Programming/NonAdjacentSum.cpp) | O(n) | O(n) |
| [MinimumStairCost](Dynamic-Programming/MinimumStairCost.cpp) | O(n) | O(n) |
| [SegmentCuts](Dynamic-Programming/SegmentCuts.cpp) | O(A) | O(A) |
| [CoinCombinations](Dynamic-Programming/CoinCombinations.cpp) | O(kA) | O(k + A) |
| [LimitedCoinSum](Dynamic-Programming/LimitedCoinSum.cpp) | O(kA) | O(k + A) |
| [MinimumCoins](Dynamic-Programming/MinimumCoins.cpp) | O(kA + A) | O(k + A) |
| [TravelTickets](Dynamic-Programming/TravelTickets.cpp) | O(n log n) | O(n) |
| [MinimumGridPath](Dynamic-Programming/MinimumGridPath.cpp) | O(RC) | O(C) |
| [UniqueGridPaths](Dynamic-Programming/UniqueGridPaths.cpp) | O(RC) | O(C) |
| [KnapsackSelection](Dynamic-Programming/KnapsackSelection.cpp) | O(nW) | O(nW + n) |
| [CombineArrays](Divide-and-Conquer/CombineArrays.cpp) | O((n + m) log(n + m)) | O(n + m) |
| [MergeSort](Divide-and-Conquer/MergeSort.cpp) | O(n log n) | O(n) |
| [InversionCount](Divide-and-Conquer/InversionCount.cpp) | O(n log n) | O(n) |
| [ReversePairs](Divide-and-Conquer/ReversePairs.cpp) | O(n log n) | O(n) |
| [KthLargest](Divide-and-Conquer/KthLargest.cpp) | Average O(n); worst O(n²) | O(n) |
| [MaximumSubarray](Divide-and-Conquer/MaximumSubarray.cpp) | O(n) | O(n) |
| [SecondMaximum](Divide-and-Conquer/SecondMaximum.cpp) | O(n) | O(n) |
| [DSU](Disjoint-Set-Union/DSU.cpp) | O(n) init; amortized O(α(n)) per union/find; O(n) display | O(n) |
| [ActivitySelection](Greedy-Algorithms/ActivitySelection.cpp) | O(n log n) | O(n) |
| [FractionalKnapsack](Greedy-Algorithms/FractionalKnapsack.cpp) | O(n log n) | O(n) |
| [GreedyCoinChange](Greedy-Algorithms/GreedyCoinChange.cpp) | O(k log k) | O(k) |
| [HuffmanEncoding](Greedy-Algorithms/HuffmanEncoding.cpp) | O(n log n + H) | O(n + H) |
| [MinimumRefuelStops](Greedy-Algorithms/MinimumRefuelStops.cpp) | O(n log n) | O(n) |
| [UnitIntervalCover](Greedy-Algorithms/UnitIntervalCover.cpp) | O(n log n) | O(n) |
| [PrimMatrix](Minimum-Spanning-Tree/PrimMatrix.cpp) | O(V²) | O(V²) |
| [SecondSpanningTree](Minimum-Spanning-Tree/SecondSpanningTree.cpp) | O(V² + E log E + VE) | O(V² + E) |
| [BreadthFirstDistances](Graph-Traversal/BreadthFirstDistances.cpp) | O(V + E) | O(V + E) |
| [RecursiveDistanceRelaxation](Graph-Traversal/RecursiveDistanceRelaxation.cpp) | O(V(E + 1)) | O(V + E) |
| [StackDistanceRelaxation](Graph-Traversal/StackDistanceRelaxation.cpp) | O(V(E + 1)) | O(V + E + VE) worst case |
| [BellmanFord](Shortest-Path/BellmanFord.cpp) | O(V(E + 1)) | O(V + E) |
| [DijkstraScan](Shortest-Path/DijkstraScan.cpp) | O(V² + E) | O(V + E) |
| [DijkstraHeap](Shortest-Path/DijkstraHeap.cpp) | O((V + E) log(V + E)) | O(V + E) |
| [MinimumEffortGrid](Shortest-Path/MinimumEffortGrid.cpp) | O(RC log(RC)) | O(RC) |
| [PatternSearch](Rabin-Karp/PatternSearch.cpp) | Worst O(nm + n + m) | O(n + m) |
| [VectorInput](STL/VectorInput.cpp) | O(n) | O(n) |
| [VectorInsertErase](STL/VectorInsertErase.cpp) | O(n) | O(n) |
| [VectorRemoveLast](STL/VectorRemoveLast.cpp) | O(n) total; O(1) removal | O(n) |
| [StudentPair](STL/StudentPair.cpp) | O(L) | O(L) |
| [NestedStudentPair](STL/NestedStudentPair.cpp) | O(L) | O(L) |
| [AdjacentQueries](Practice/AdjacentQueries.cpp) | O(n + q) | O(n) |
| [BalancedTeams](Practice/BalancedTeams.cpp) | O(n) | O(n) |
| [BulbasaurCount](Practice/BulbasaurCount.cpp) | O(n) | O(n) |
| [ButtonPresses](Practice/ButtonPresses.cpp) | O(1) | O(1) |
| [CinemaChoice](Practice/CinemaChoice.cpp) | O((n + m) log U) | O(U + m) |
| [DepartmentScoreExtremes](Practice/DepartmentScoreExtremes.cpp) | O(ds) | O(d + s) |
| [IncreasingRun](Practice/IncreasingRun.cpp) | O(n) | O(n) |
| [MaximumRideIncome](Practice/MaximumRideIncome.cpp) | O(n log n) | O(n) |
| [MazeRegions](Practice/MazeRegions.cpp) | O(RC) | O(RC) |
| [MazeShortestRoute](Practice/MazeShortestRoute.cpp) | O(RC) | O(RC) |
| [MinimumHeightDifference](Practice/MinimumHeightDifference.cpp) | O(n log n) | O(n) |
| [MultipleThievesKnapsack](Practice/MultipleThievesKnapsack.cpp) | O(n log n + pn) | O(n + p) |
| [NetworkLogTokenSearch](Practice/NetworkLogTokenSearch.cpp) | Worst O(nm + n + m) | O(n + m) |
| [PlayerCoachMatching](Practice/PlayerCoachMatching.cpp) | O(n log n + m log m + n + m) | O(n + m) |
| [ProblemDifficulty](Practice/ProblemDifficulty.cpp) | O(n) | O(n) |
| [RankingViolations](Practice/RankingViolations.cpp) | O(n) | O(1) |
| [RopeCuttingProfit](Practice/RopeCuttingProfit.cpp) | O(kA) | O(k + A) |
| [SaleProfit](Practice/SaleProfit.cpp) | O(n log n) | O(n) |
| [StopLimitedShortestPath](Practice/StopLimitedShortestPath.cpp) | O((k + 1)(V + E)) | O(V + E) |
| [TimeConstrainedRoute](Practice/TimeConstrainedRoute.cpp) | O(V(T + 1) + E(T + 1) log(E(T + 1) + 1)) | O((V + E)(T + 1)) |
| [TwoSmallestWaitingTimes](Practice/TwoSmallestWaitingTimes.cpp) | O(n) | O(1) |

Huffman code-string copying can make H quadratic in the number of symbols. Lazy heaps and repeated distance relaxations may retain multiple pending entries; the bounds above include them. Average quickselect behavior is not a worst-case guarantee.

</details>

## Algorithm roadmap

```mermaid
flowchart TD
    A[Problem structure] --> B[Sequence or capacity]
    A --> C[Graph or connectivity]
    A --> D[Text matching]
    B --> E[Divide and conquer]
    B --> F[Dynamic programming]
    B --> G[Greedy selection]
    C --> H[DSU and spanning trees]
    C --> I[BFS and distance relaxation]
    C --> J[Bellman-Ford and Dijkstra]
    D --> K[Rabin-Karp with verification]
    classDef terminal fill:#1F2328,stroke:#FB7185,color:#FFFFFF;
    class A,B,C,D,E,F,G,H,I,J,K terminal;
    linkStyle default stroke:#FB7185;
```

## Learning outcomes

- Translate a problem into states, transitions, graph edges or ordered choices.
- Compare correctness assumptions before choosing DP, greedy selection or graph search.
- Reconstruct solutions, verify hash candidates and distinguish unreachable cases.
- Explain the actual time and storage costs of an implementation.
- Practice readable C++17 with vectors, pairs, queues, heaps and reusable helpers.

## Author

```text
> profile --show

name        Md Nafis Imtiaj Prattay
student_id  0112420013
program     BSc in CSE
university  United International University
semester    Fall 2026
course      Data Structure and Algorithm II
course_code CSE 2217
github      Prattay077
```

[GitHub profile](https://github.com/Prattay077) · [Repository](https://github.com/Prattay077/Data-Structure-and-Algorithm-II)

## License

**Copyright © 2026 Md Nafis Imtiaj Prattay.** All rights reserved. No license file is included, so please ask before reusing the code.

Written for CSE 2217, Data Structure and Algorithm II, at United International University.
