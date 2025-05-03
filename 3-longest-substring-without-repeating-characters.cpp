class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        if (s.length() == 0) return 0;
        if (s.length() == 1) return 1;
        int start = 0;
        int end = 0;
        int curr = 1;
        int max = 1;
        while (curr < s.length()) {
            int where = s.substr(start,end-start+1).rfind(s[curr]);
                end++;
            if (where != -1) {
                start = start + where + 1;
            } else {
                if (end - start + 1 > max ) max = end - start + 1;
            }
            curr++;
        }
        return max;
    }
};