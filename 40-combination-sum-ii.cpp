class Solution {
public:
    vector<vector<int>> results;
    void findSolution(int index,int target, vector<int> curr,vector<int>& candidates) {
        if (target == 0) {
            results.push_back(curr);
            return;
        }
        for (int i=index; i<candidates.size(); i++) {
            if (candidates.at(i) > target) break;
            if (i>index && candidates.at(i) == candidates.at(i-1)) continue;
            curr.push_back(candidates.at(i));
            findSolution(i+1,target-candidates.at(i),curr,candidates);
            curr.pop_back();
        }
    }
    
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> curr;
        findSolution(0,target,curr,candidates);
        return results;
    }
};