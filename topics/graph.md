# this is a chatGPT response 

## Graphs — T1: Must Master

| #  | Pattern                              | Typical difficulty | Must-know problems                                                                                                                                                                                        |
| -- | ------------------------------------ | ------------------ | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 1  | **Graph DFS / BFS**                  | Easy–Medium        | [Number of Islands](https://leetcode.com/problems/number-of-islands/), [Clone Graph](https://leetcode.com/problems/clone-graph/), [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) |
| 2  | **Grid BFS / Multi-source BFS**      | Medium             | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/), [01 Matrix](https://leetcode.com/problems/01-matrix/), [Walls and Gates](https://leetcode.com/problems/walls-and-gates/)               |
| 3  | **Cycle Detection — Undirected**     | Medium             | [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/), [Redundant Connection](https://leetcode.com/problems/redundant-connection/)                                                          |
| 4  | **Cycle Detection — Directed**       | Medium             | [Course Schedule](https://leetcode.com/problems/course-schedule/), [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/)                                                                |
| 5  | **Topological Sort — Kahn's BFS**    | Medium             | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/), [Parallel Courses](https://leetcode.com/problems/parallel-courses/)                                                              |
| 6  | **Topological Sort — DFS**           | Medium             | [Course Schedule](https://leetcode.com/problems/course-schedule/), [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/)                                                                |
| 7  | **Union Find / DSU**                 | Medium             | [Number of Connected Components](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/), [Redundant Connection](https://leetcode.com/problems/redundant-connection/)       |
| 8  | **Shortest Path — BFS**              | Medium             | [Word Ladder](https://leetcode.com/problems/word-ladder/), [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/)                                                |
| 9  | **Dijkstra**                         | Medium             | [Network Delay Time](https://leetcode.com/problems/network-delay-time/), [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/)                                              |
| 10 | **DFS + Backtracking on Graph/Grid** | Medium             | [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/), [Word Search](https://leetcode.com/problems/word-search/)                                                      |

### The templates you should be able to write from memory

**1. DFS**

```text
dfs(node):
    mark node visited

    for neighbor in graph[node]:
        if not visited[neighbor]:
            dfs(neighbor)
```

**2. BFS**

```text
queue = [start]
visited[start] = True

while queue:
    node = queue.pop()

    for neighbor in graph[node]:
        if not visited[neighbor]:
            visited[neighbor] = True
            queue.append(neighbor)
```

**3. Kahn's Algorithm**

```text
calculate indegree[]

push all indegree == 0 into queue

while queue:
    node = pop()

    for neighbor:
        indegree[neighbor] -= 1

        if indegree[neighbor] == 0:
            push neighbor
```

**4. DSU**

```text
find(x)
union(x, y)
```

Know **path compression + union by rank/size**.

**5. Dijkstra**

```text
dist[start] = 0
heap = [(0, start)]

while heap:
    d, node = pop_min()

    if d != dist[node]:
        continue

    for neighbor, weight:
        new_dist = d + weight

        if new_dist < dist[neighbor]:
            dist[neighbor] = new_dist
            push(new_dist, neighbor)
```

---

# Graphs — T2: Know the Pattern

| #  | Pattern                             | Typical difficulty | Must-know problems                                                                                                                                                |
| -- | ----------------------------------- | ------------------ | ----------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 11 | **Bipartite Graph / 2-Coloring**    | Medium             | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/), [Possible Bipartition](https://leetcode.com/problems/possible-bipartition/)             |
| 12 | **0-1 BFS**                         | Medium–Hard        | [Minimum Cost to Make at Least One Valid Path](https://leetcode.com/problems/minimum-cost-to-make-at-least-one-valid-path-in-a-grid/)                             |
| 13 | **Bellman-Ford**                    | Medium             | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/)                                                                 |
| 14 | **Floyd-Warshall**                  | Medium             | [Find the City With the Smallest Number of Neighbors](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) |
| 15 | **Minimum Spanning Tree — Kruskal** | Medium             | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/)                                                                   |
| 16 | **Minimum Spanning Tree — Prim**    | Medium             | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/)                                                                   |
| 17 | **Strongly Connected Components**   | Hard               | Kosaraju / Tarjan                                                                                                                                                 |
| 18 | **Eulerian Path / Circuit**         | Hard               | [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/)                                                                                     |
| 19 | **Advanced DAG DP**                 | Medium–Hard        | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/)                                                         |
| 20 | **State-space / Implicit Graph**    | Medium–Hard        | [Open the Lock](https://leetcode.com/problems/open-the-lock/), [Word Ladder](https://leetcode.com/problems/word-ladder/)                                          |

---

## What I'd actually study in a 1-week interview

Don't treat all 20 equally.

### **T1 — Know cold**

```text
DFS
BFS
Grid DFS/BFS
Multi-source BFS
Undirected cycle detection
Directed cycle detection
Topological Sort / Kahn
DSU
BFS shortest path
Dijkstra
Bipartite / 2-coloring
```

### **T2 — Recognize and understand**

```text
0-1 BFS
Bellman-Ford
Floyd-Warshall
Prim
Kruskal
SCC
Eulerian path
DAG DP
State-space BFS
```

And there's one particularly important distinction to memorize:

> **Unweighted graph → BFS**
> **Weighted graph with non-negative weights → Dijkstra**
> **Weights only 0/1 → 0-1 BFS**
> **Negative edges → Bellman-Ford**
> **All-pairs shortest paths → Floyd-Warshall**

For interviews, that decision tree is often more valuable than memorizing another graph problem.

I can also make the same **T1/T2 breakdown for DP**, including the exact DP states/patterns you should know for interviews.
