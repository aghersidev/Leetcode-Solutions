class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        vector<vector<int>> results;
        int n = grid.size();
        for (int i = 1;i < n - 1; i++) {
            vector<int> linea;
            for (int j = 1; j < n-1; j++) {
                linea.push_back(max(max(max(max(max(max(max(max(grid[i-1][j-1],grid[i-1][j]),grid[i-1][j+1]),
                                grid[i][j-1]),grid[i][j]),grid[i][j+1]),
                                grid[i+1][j-1]),grid[i+1][j]),grid[i+1][j+1]));
            }
            results.push_back(linea);
        }
        return results;
    }
};