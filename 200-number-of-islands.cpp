class Solution {
public:
    int cant;
    int rows;
    int columns;
    vector<vector<char>> g;
    void search(int i, int j) {
        pair<int, int> p;
        p.first = i;
        p.second = j;
        stack<pair<int, int>> dfs;
        dfs.push(p);
        if (g[i][j] == ('0'))
            return;
        while (!dfs.empty()) {
            auto p1 = dfs.top();
            dfs.pop();
            if (g[p1.first][p1.second] == ('0')) {
                continue;
            }
            g[p1.first][p1.second] = '0';

            pair<int, int> p0;
            if (p1.second + 1 < columns) {
                p0.first = p1.first;
                p0.second = p1.second + 1;
                dfs.push(p0);
            }
            if (p1.second - 1 >= 0) {
                p0.first = p1.first;
                p0.second = p1.second - 1;
                dfs.push(p0);
            }
            if (p1.first + 1 < rows) {
                p0.first = p1.first + 1;
                p0.second = p1.second;
                dfs.push(p0);
            }
            if (p1.first - 1 >= 0) {
                p0.first = p1.first - 1;
                p0.second = p1.second;
                dfs.push(p0);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        this->g = grid;
        cant = 0;
        rows = grid.size();
        columns = grid.at(0).size();
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                if (this->g[i][j] == ('1')) {
                    cant++;
                    search(i, j);
                }
            }
        }
        return cant;
    }
};