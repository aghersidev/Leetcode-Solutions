class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        string sum;
        while (i < words.size()) {
            sum += words[i];
            if (s.compare(sum) == 0) return true;
            if (sum.length() > s.length()) return false;
            i++;
        } return false;
    }
};