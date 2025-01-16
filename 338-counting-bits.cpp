class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        int max = 2;
        ans.push_back(0);
        if (n == 0) return ans;
        ans.push_back(1);
        if (n == 1) return ans;
        int base=0;
        for (int i=2;i<=n;i++) {
            ans.push_back(ans.at(base)+1);
            base++;
            if (base == max) {
             max=max*2;
                base = 0;
            }
        }
        return ans;
    }
};

    