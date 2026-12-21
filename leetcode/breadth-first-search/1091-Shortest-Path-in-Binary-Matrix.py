class Solution:
    def shortestPathBinaryMatrix(self, grid: list[list[int]]) -> int:
        
        n = len(grid)
        if grid[0][0] == 1 or grid[n-1][n-1] == 1 :
            return -1

        dirn = [
            (-1, 0), (1, 0),
            (0, 1), (0,-1),
            (-1, 1), (-1, -1),
            (1, -1), (1, 1)
        ]

        q= deque()
        q.append((0,0,1))

        vis = set()
        vis.add((0,0))

        while q :

            r,c,dist = q.popleft()

            if r == n-1 and c == n-1 :
                return dist

            for dr, dc in dirn :

                nr = r+dr
                nc = c+dc

                if (0<=nr<n and
                    0<=nc<n and 
                    grid[nr][nc]==0 and
                    (nr,nc) not in vis) :

                    vis.add((nr, nc))
                    q.append((nr, nc, dist+1))

        return -1
