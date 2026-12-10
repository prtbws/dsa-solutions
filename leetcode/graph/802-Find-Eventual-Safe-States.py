class Solution:
    def eventualSafeNodes(self, graph: list[list[int]]) -> list[int]:
        n = len(graph)
        indeg = [0]*n

        adj = [[] for _ in range(n)]
        for i in range(n):
            for x in graph[i]:
                adj[x].append(i)
                indeg[i] += 1
        
        q = deque()

        for i in range(n) :
            if (indeg[i] == 0) :
                q.append(i)

        topo = []

        while q :

            node = q.popleft()
            topo.append(node)

            for it in adj[node] :

                indeg[it] -= 1
                if indeg[it] == 0 : 
                    q.append(it)

        return sorted(topo)