class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> difs;
        int m = prices.at(0);
        difs.push_back(0);
        for (int i=1;i<prices.size();i++) {
            difs.push_back(max(0,prices.at(i)-m));
            m = min(m,prices.at(i));
        }
        return *max_element(difs.begin(),difs.end());
    }
};