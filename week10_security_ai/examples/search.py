# search.py — CS50x 2023 Week 10
# Graph search algorithms: DFS, BFS, A*

from collections import deque

class Graph:
    def __init__(self):
        self.edges = {}

    def add_edge(self, from_node, to_node, cost=1):
        if from_node not in self.edges:
            self.edges[from_node] = []
        self.edges[from_node].append((to_node, cost))

    def dfs(self, start, goal):
        """Depth-First Search using stack."""
        stack = [(start, [start])]
        visited = set()

        while stack:
            node, path = stack.pop()
            if node == goal:
                return path
            if node not in visited:
                visited.add(node)
                for neighbor, _ in self.edges.get(node, []):
                    if neighbor not in visited:
                        stack.append((neighbor, path + [neighbor]))
        return None

    def bfs(self, start, goal):
        """Breadth-First Search using queue."""
        queue = deque([(start, [start])])
        visited = set([start])

        while queue:
            node, path = queue.popleft()
            if node == goal:
                return path
            for neighbor, _ in self.edges.get(node, []):
                if neighbor not in visited:
                    visited.add(neighbor)
                    queue.append((neighbor, path + [neighbor]))
        return None

    def a_star(self, start, goal, heuristic):
        """A* Search using priority queue."""
        import heapq
        open_set = [(heuristic(start, goal), 0, start, [start])]
        visited = set()

        while open_set:
            f, g, node, path = heapq.heappop(open_set)
            if node == goal:
                return path
            if node in visited:
                continue
            visited.add(node)
            for neighbor, cost in self.edges.get(node, []):
                if neighbor not in visited:
                    new_g = g + cost
                    new_f = new_g + heuristic(neighbor, goal)
                    heapq.heappush(open_set, (new_f, new_g, neighbor, path + [neighbor]))
        return None


if __name__ == "__main__":
    g = Graph()
    g.add_edge("A", "B", 1)
    g.add_edge("A", "C", 4)
    g.add_edge("B", "D", 2)
    g.add_edge("B", "E", 5)
    g.add_edge("C", "F", 3)
    g.add_edge("D", "G", 1)
    g.add_edge("E", "G", 2)
    g.add_edge("F", "G", 1)

    # Simple heuristic: count of edges to goal (mock)
    def heuristic(node, goal):
        dist = {"A": 3, "B": 2, "C": 2, "D": 1, "E": 1, "F": 1, "G": 0}
        return dist.get(node, 10)

    print(f"DFS A→G: {g.dfs('A', 'G')}")
    print(f"BFS A→G: {g.bfs('A', 'G')}")
    print(f"A*  A→G: {g.a_star('A', 'G', heuristic)}")
