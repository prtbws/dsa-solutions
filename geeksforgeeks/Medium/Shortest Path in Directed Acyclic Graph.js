class Solution:
    def shortestPath(self, V: int, edges: list[list[int]]) -> list[int]:
        # code here
        
        adj = [[] for _ in range(V)]
        
        for u,v,wt in edges :
            adj[u].append((v, wt))
            
        vis = [0]*V
        topo = []
        
        def dfs(node) :
            vis[node] = 1
            for v, wt in adj[node]:
                if not vis[v] :
                    dfs(v)
            topo.append(node)
        
        for i in range(V) :
            if not vis[i] :
                dfs(i)
                
        topo.reverse()
        
        dis = [float('inf')]*V
        
        dis[0] = 0
        
        for node in topo :
            
            if dis[node] == float('inf'):
                continue
            
            for v, wt in adj[node]:
                dis[v] = min(dis[v], dis[node]+wt)
        
        for i in range(V) :
            if dis[i] == float('inf') :
                dis[i] = -1
                
        return dis
