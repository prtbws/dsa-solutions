
impl Solution {

    pub fn dfs(
        x: i32,
        y: i32,
        vis: &mut Vec<Vec<i32>>,
        board: &mut Vec<Vec<char>>
    ) {
        let m = board.len() as i32;
        let n = board[0].len() as i32;

        vis[x as usize][y as usize] = 1;

        let dirs = vec![(-1, 0), (1, 0), (0, -1), (0, 1)];

        for (dx, dy) in dirs {
            let i = x + dx;
            let j = y + dy;

            if i >= 0 && i < m && j >= 0 && j < n {

                let r = i as usize;
                let c = j as usize;

                if vis[r][c] == 0 && board[r][c] == 'O' {
                    Self::dfs(i, j, vis, board);
                }
            }
        }
    }

    pub fn solve(board: &mut Vec<Vec<char>>) {

        if board.is_empty() || board[0].is_empty() {
            return;
        }

        let m = board.len();
        let n = board[0].len();

        let mut vis = vec![vec![0; n]; m];

        // First and last row
        for j in 0..n {

            if vis[0][j] == 0 && board[0][j] == 'O' {
                Self::dfs(0, j as i32, &mut vis, board);
            }

            if vis[m - 1][j] == 0 && board[m - 1][j] == 'O' {
                Self::dfs((m - 1) as i32, j as i32, &mut vis, board);
            }
        }

        // First and last column
        for i in 0..m {

            if vis[i][0] == 0 && board[i][0] == 'O' {
                Self::dfs(i as i32, 0, &mut vis, board);
            }

            if vis[i][n - 1] == 0 && board[i][n - 1] == 'O' {
                Self::dfs(i as i32, (n - 1) as i32, &mut vis, board);
            }
        }

        // Convert surrounded O to X
        for i in 0..m {
            for j in 0..n {

                if vis[i][j] == 0 {
                    board[i][j] = 'X';
                }
            }
        }
    }
}
