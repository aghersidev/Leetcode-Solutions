class Solution {
public:
    string reverseWords(string s) {
        string result;
        string curr = "";
        for_each(s.begin(),s.end(), [&result, &curr] (char c) {
            if (c == ' ') {
                result = curr + ' ' + result;
                curr = "";
            } else {
                curr = curr + c;
            }
        });
        result = curr + ' ' + result;
        while (result.back() == ' ') result.pop_back();
        while (result.front() == ' ') result.erase(0,1);
        result.resize(unique(result.begin(),result.end(),[](char f, char s) {
            return f == ' ' and s == ' ';
        })-result.begin());
        return result;
    }
};