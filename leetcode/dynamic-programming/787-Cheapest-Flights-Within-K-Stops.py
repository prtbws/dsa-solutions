from heapq import heappop, heappush

class Solution:
    def findCheapestPrice(self, n: int, flights: list[list[int]], src: int, dst: int, k: int) -> int:


        adj = [[] for _ in range(n)]

        for [s,d,c] in flights :
            adj[s].append((d, c))

        dist = [[float('inf')]*(k+2) for _ in range(n)]
        dist[src][0] = 0


        q = []
        heappush(q, (0,src,0))


        while q :

            cost,city, stops = heappop(q)

            if cost > dist[city][stops]:
                continue
            if city == dst :
                return cost 
            if stops == k+1:
                continue

            

            for ng, price in adj[city] :
                newCost= cost+price

                if newCost < dist[ng][stops+1] :
                    heappush(q, (newCost, ng, stops+1))
                    dist[ng][stops+1] = newCost

        return -1

                

                

            


            