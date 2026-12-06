class Solution:
    def isBipartite(self, graph: list[list[int]]) -> bool:
        

        n = len(graph)
        color = [-1]*n

        

        for i in range(n) :

            if color[i] != -1 :
                continue

            q = deque([i])
            color[i] = 0
            
            while q :
                c = q.pop()
                for x in graph[c] :

                    if color[x] != -1:

                        if color[x] == color[c] :
                            return False
                            
                        
                    else :

                        q.append(x)

                        if color[c] == 1 :
                            color[x] = 0
                        else :
                            color[x] = 1
            
        return True

