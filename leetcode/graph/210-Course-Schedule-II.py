class Solution:
    def dfs(self, i : int, vis : list[int], pr: list[list[int]], st : list[int]) :

        vis[i] = 1

        for k in pr[i] :

            
            if vis[k]==0 :
                if not self.dfs(k, vis, pr, st) :
                    return False

            elif vis[k] == 1 :
                return False
        
        vis[i] = 2
        st.append(i)
        return True


    def findOrder(self, numCourses: int, prerequisites: list[list[int]]) -> list[int]:
        adj = [[] for _ in range(numCourses)]

        for a, b in prerequisites :
            adj[b].append(a)
        
        vis = [0]*numCourses
        st = []

        for i in range(numCourses) :
            if vis[i] == 0 :
                if not self.dfs(i, vis, adj, st) :
                    return []

        st.reverse()
        return st