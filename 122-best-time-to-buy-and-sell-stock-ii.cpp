class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curr = prices.at(0);
        int sum = 0;
        for (int c : prices) {
            if (c > curr) {
                sum += c - curr;
                curr = c;
            }
            if (c < curr) {
                curr = c;
            }
        }
        return sum;
    }
};