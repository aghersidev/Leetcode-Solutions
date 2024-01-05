class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        vector<int> results;
        for (int j=0; j<grid[0].size(); j++) {
            vector<int> v;
            for (int i=0; i<grid.size(); i++) {
                v.push_back(to_string(grid[i][j]).length());
            }
            results.push_back(*max_element(v.begin(),v.end()));
        }
        return results;
    }
};