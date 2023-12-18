class Solution {
public:
    string sortSentence(string s) {
        int i = -1;
        int prev = 0;
        vector<pair<string,char>> results;
        string original;
        int tam = s.size();
        while ((i = s.find(' ',prev)) != -1) {
            string sx = s.substr(prev,i-prev);
            char j = sx.back();
            sx.pop_back();
            pair<string,char> p;
            p.first = sx;
            p.second = j;
            results.push_back(p);
            prev = i+1;
        }
        string sx = s.substr(prev);
        sx.pop_back();
        char j = s.back();
        pair<string,char> p;
        p.first = sx;
        p.second = j;
        results.push_back(p);
        sort(results.begin(),results.end(),[](pair<string,char> a, pair<string,char>  b){
            return a.second < b.second;
        });
        for (pair<string,char> curr : results) {
            original += curr.first + " ";
        }
        original.pop_back();
        return original;
    }
};