class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        if(grid[0][0] == 1 || grid[n-1][n-1] == 1)
            return -1;
        
        queue<pair<int, int>> q;
        q.push({0, 0}); //(row, cell)
        grid[0][0] = 1;
        int count = 1;

        while(!q.empty()) {
            int size = q.size();
            while(size--) {
                auto top = q.front();
                int row = top.first;
                int col = top.second;
                q.pop();

                if(row == n-1 && col == n-1)
                    return count;

                if(row-1 >= 0 && grid[row-1][col] == 0) {
                    q.push({row-1, col});
                    grid[row-1][col] = 1;
                }
                if(row+1 < n && grid[row+1][col] == 0) {
                    q.push({row+1, col});
                    grid[row+1][col] = 1;
                }
                if(col-1 >= 0 && grid[row][col-1] == 0) {
                    q.push({row, col-1});
                    grid[row][col-1] = 1;
                }
                if(col+1 < n && grid[row][col+1] == 0) {
                    q.push({row, col+1});
                    grid[row][col+1] = 1;
                }
                if(row-1 >= 0 && col-1 >= 0 && grid[row-1][col-1] == 0) {
                    q.push({row-1, col-1});
                    grid[row-1][col-1] = 1;
                }
                if(row+1 < n && col+1 < n && grid[row+1][col+1] == 0) {
                    q.push({row+1, col+1});
                    grid[row+1][col+1] = 1;
                }
                if(row+1 < n && col-1 >= 0 && grid[row+1][col-1] == 0) {
                    q.push({row+1, col-1});
                    grid[row+1][col-1] = 1;
                }
                if(row-1 >= 0 && col+1 < n && grid[row-1][col+1] == 0) {
                    q.push({row-1, col+1});
                    grid[row-1][col+1] = 1;
                }
            }
            count++;
        }
        return -1;
    }
};