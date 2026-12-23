from heapq import heappush, heappop

class Solution:
    def minimumEffortPath(self, heights: list[list[int]]) -> int:
        
        q = []

        heappush(q, (0,0,0))

        dirs = [
            (-1, 0), (1, 0), (0, -1), (0, 1),
        ]

        n = len(heights)
        m = len(heights[0])

        dis = [[float('inf')]*m for _ in range(n)]

        dis[0][0] = 0

        while q :

            effort, r, c = heappop(q)

            if effort > dis[r][c] :
                continue

            if r == n-1 and c == m-1 :
                return effort

            for (i,j) in dirs :
                x = i+r
                y = j+c

                if 0 <= x < n and 0 <= y < m:

                    new_effort = max(
                        effort, 
                        abs(heights[r][c]-heights[x][y])
                    )

                    if new_effort < dis[x][y] :
                        dis[x][y] = new_effort
                        heappush(q, (new_effort, x, y))

        return 0
