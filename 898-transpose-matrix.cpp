class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> m2;
        for (int k=0; k<n; k++) {
            vector<int> vk(m);
            m2.push_back(vk);
        }

        for (int i = 0; i < m; i++) {
            for (int j=0; j < n; j++) {
                m2.at(j).at(i) = matrix.at(i).at(j);
            }
        }   
        return m2;
    }
};