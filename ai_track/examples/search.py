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