class Solution:
    def findRedundantConnection(self, edges: List[List[int]]) -> List[int]:
        graph = {i: [] for i in range(1, len(edges) + 1)}

        for u, v in edges:
            graph[u].append(v)
            graph[v].append(u)

        visited = set()
        path = []
        path_pos = {}

        def dfs(node, parent):
            visited.add(node)
            path_pos[node] = len(path)
            path.append(node)

            for neighbor in graph[node]:
                if neighbor == parent:
                    continue

                if neighbor in path_pos:
                    return set(path[path_pos[neighbor]:])

                if neighbor not in visited:
                    cycle = dfs(neighbor, node)
                    if cycle:
                        return cycle

            path.pop()
            del path_pos[node]
            return None

        cycle_nodes = dfs(1, -1)

        for u, v in reversed(edges):
            if u in cycle_nodes and v in cycle_nodes:
                return [u, v]