class Solution {
public:

    int maximumStrongPairXor(vector<int>& nums) {
        vector<vector<int>> results;
        for (vector<int>::iterator j=nums.begin();j<nums.end()-1;j++) {
            for (vector<int>::iterator a=j+1;a<nums.end();a++) {
                if (abs(*j-*a) <= min(*j,*a)) {vector<int> v;
                v.push_back(*j);
                v.push_back(*a);
                v.push_back(*a^(*j));
                results.push_back(v);
            }}
        }
        vector<vector<int>>::iterator it = max_element(results.begin(),results.end(),[](vector<int> a, vector<int> b) {
            return a.at(2) < b.at(2);
        });
        if (results.size() == 0) {
            return 0;
        }
        return (*it).at(2);

    }
};