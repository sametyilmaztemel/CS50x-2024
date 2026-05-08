# AI Track — CS50x 2024

## Search Algorithms

### Depth-First Search (DFS)
Explores as far as possible along each branch before backtracking. Uses stack. May not find shortest path.

### Breadth-First Search (BFS)
Explores all neighbors at current depth before going deeper. Uses queue. Finds shortest path in unweighted graphs.

### A* Search
Optimal search using heuristic: `f(n) = g(n) + h(n)`
- `g(n)` = cost from start to node n
- `h(n)` = estimated cost from n to goal (admissible heuristic)

## Knowledge Representation

### Propositional Logic
Symbols (A, B, C) connected by logical operators: AND (∧), OR (∨), NOT (¬), IMPLIES (→), BICONDITIONAL (↔)

### Inference
- **Model Checking** — enumerate all possible truth assignments
- **Forward Chaining** — data-driven, start from known facts
- **Backward Chaining** — goal-driven, start from query

### Constraint Satisfaction
Variables with domains and constraints between them. Solved via backtracking with heuristics (MRV, degree heuristic).

## Minimax
Zero-sum game algorithm: one player maximizes, other minimizes. With alpha-beta pruning for efficiency.
