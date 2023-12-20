class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        vector<int> todas;
        for (auto n : nums) {
            for (int i=n[0];i<=n[1];i++) {
                todas.push_back(i);
            }
        }
        vector<int> cien;
        todas.resize(unique(todas.begin(),todas.end())-todas.begin());
        sort(todas.begin(),todas.end());
        int n = *max_element(todas.begin(),todas.end());
        for (int i=1;i<n+1;i++) {
            cien.push_back(i);
        }
        vector<int> result (101);
        sort(cien.begin(),cien.end());
        return n - (set_difference(cien.begin(),cien.end(),todas.begin(),todas.end(),result.begin()) - result.begin());
    }
};