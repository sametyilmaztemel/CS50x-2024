# search.py — CS50x 2024 AI Track
# Graph search: DFS, BFS, A* with heuristic

from collections import deque
import heapq

class Graph:
    def __init__(self):
        self.edges = {}

    def add_edge(self, from_node, to_node, cost=1):
        self.edges.setdefault(from_node, []).append((to_node, cost))

    def dfs(self, start, goal):
        """Depth-First Search."""
        stack = [(start, [start])]
        visited = set()
        while stack:
            node, path = stack.pop()
            if node == goal:
                return path
            if node not in visited:
                visited.add(node)
                for neighbor, _ in self.edges.get(node, []):
                    stack.append((neighbor, path + [neighbor]))
        return None

    def bfs(self, start, goal):
        """Breadth-First Search — shortest path in unweighted graph."""
        queue = deque([(start, [start])])
        visited = {start}
        while queue:
            node, path = queue.popleft()
            if node == goal:
                return path
            for neighbor, _ in self.edges.get(node, []):
                if neighbor not in visited:
                    visited.add(neighbor)
                    queue.append((neighbor, path + [neighbor]))
        return None

    def a_star(self, start, goal, h):
        """A* Search — optimal with admissible heuristic."""
        pq = [(h(start, goal), 0, start, [start])]
        visited = set()
        while pq:
            f, g, node, path = heapq.heappop(pq)
            if node == goal:
                return path
            if node in visited:
                continue
            visited.add(node)
            for neighbor, cost in self.edges.get(node, []):
                new_g = g + cost
                heapq.heappush(pq, (new_g + h(neighbor, goal), new_g, neighbor, path + [neighbor]))
        return None

if __name__ == "__main__":
    g = Graph()
    for edge in [("A","B",1),("A","C",4),("B","D",2),("B","E",5),("C","F",3),("D","G",1),("E","G",2),("F","G",1)]:
        g.add_edge(*edge)

    h = lambda n, g: {"A":3,"B":2,"C":2,"D":1,"E":1,"F":1,"G":0}.get(n, 10)

    print(f"DFS: {g.dfs('A', 'G')}")
    print(f"BFS: {g.bfs('A', 'G')}")
    print(f"A*:  {g.a_star('A', 'G', h)}")
