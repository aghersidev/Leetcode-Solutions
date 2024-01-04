class Solution {
public:
    bool multi10(int n) {
        int r = 0;
        while (n > 0) {
            r = n % 10;
            if (r == 0) return true;
            n = n / 10;
        }
        return false;
    }
    vector<int> getNoZeroIntegers(int n) {
        int i = 1;
        while (multi10(i) || multi10(n-i)) {
            i++;
        }
        vector<int> results;
        results.push_back(i);
        results.push_back(n-i);
        return results;
    }
};