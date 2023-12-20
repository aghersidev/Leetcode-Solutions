class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        sort(trust.begin(),trust.end());
        vector<vector<int>> results (n+1);
        for_each(trust.begin(),trust.end(),[&results](vector<int> v) {
            results.at(v[1]).push_back(v[0]);
        });
        int sum = 0;
        for (vector<vector<int>>::iterator it = results.begin()+1; it < results.end(); it++) {
            if ((*it).size() == n-1) {
                
            int nx = it-results.begin();
            int r = find((*it).begin(),(*it).end(),nx) == (*it).end();
            int s = (*it).size() == n-1;
            if (s && r){
                if ((find_if(trust.begin(),trust.end(),[&nx](vector<int> t) {
                    return t[0] == nx;
                }) == trust.end())) {

                return nx;}
            }   
            }
        }
        return -1;
    }
};