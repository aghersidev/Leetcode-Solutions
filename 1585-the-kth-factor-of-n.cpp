class Solution {
public:
    int kthFactor(int n, int k) {
        vector<int> results;
        for (int i = 1; i <= sqrt(n); i++) {
            if (i * i == n)
                results.push_back(i);
            else if (n % i == 0) {
                results.push_back(i);
                results.push_back(n / i);
            }
        }
        sort(results.begin(), results.end());
        if (results.size() < k)
            return -1;
        return results.at(k-1);
    }
};