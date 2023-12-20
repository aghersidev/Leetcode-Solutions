class Solution {
public:
    vector<int> getDestinations(vector<vector<int>>& edges,int n) {
        vector<int> results;
        for (int i=0; i<edges.size();i++) {
            if (edges[i][0] == n) results.push_back(edges[i][1]);
            if (edges[i][1] == n) results.push_back(edges[i][0]);
        }
        return results;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        queue<int> visit;
        visit.push(source);
        vector<int> visited;
        while (!visit.empty()) {
            n = visit.front();
            visit.pop();
            if (n == destination) return true;
            if (find(visited.begin(),visited.end(),n) == visited.end()) {
                vector<int> ds = (getDestinations(edges,n));
                for (auto d: ds) visit.push(d);
            }
            visited.push_back(n);            
        }
        return false;   
    }
};