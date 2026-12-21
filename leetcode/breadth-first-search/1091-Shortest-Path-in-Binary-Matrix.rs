use std::collections::{VecDeque, HashSet};
impl Solution {
    pub fn shortest_path_binary_matrix(grid: Vec<Vec<i32>>) -> i32 {
        
        let n = grid.len();

        if grid[0][0] == 1 || grid[n-1][n-1] == 1 {
            return -1;
        }

        let dirn = [
            (-1, 0), (1, 0),
            (0, 1), (0,-1),
            (-1, 1), (-1, -1),
            (1, -1), (1, 1)
        ];

        let mut q = VecDeque::new();
        let mut vis = HashSet::new();

        q.push_back((0,0,1));
        vis.insert((0,0));

        while let Some((r,c,dist)) = q.pop_front(){

            if r == n-1 && c == n-1 {
                return dist;
            }

            for (dr, dc) in dirn {

                let nr = r as i32 + dr;
                let nc = c as i32 + dc;

                if nr >= 0 && nr < n as i32 &&
                nc >= 0 && nc < n as i32  {

                    let nr = nr as usize;
                    let nc = nc as usize;

                    if grid[nr][nc] == 0 && !vis.contains(&(nr, nc)) {
                        vis.insert((nr, nc));
                        q.push_back((nr, nc, dist+1));
                    }

                }
            }
        }
        return -1;
    }
}