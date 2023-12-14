class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> hashM;
        for (vector<int>::iterator it=arr.begin(); it<arr.end();it++) {
            hashM[*it]++;
        }
        unordered_map<int,int> hashM2;
        sort(arr.begin(),arr.end());
        vector<int>::iterator end = unique(arr.begin(),arr.end());
        for (vector<int>::iterator it=arr.begin(); it<end;it++) {
            hashM2[(hashM[*it])]++;
            if (hashM2[hashM[*it]] > 1) return false;
        }
        return true;
    }
};