class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> results;
        vector<int> results2;
        
        int solution = 0;
        for_each(edges.begin(),edges.end(),[&results,&solution](vector<int> p){
            results.push_back(p[0]);
            results.push_back(p[1]);
        });
        sort(results.begin(),results.end());
        return *adjacent_find(results.begin(),results.end());
    }
};