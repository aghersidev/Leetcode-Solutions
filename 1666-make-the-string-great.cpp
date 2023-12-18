class Solution {
public:
    int check(string s) {
        int i = 0;
        char prev = 0;
        for (char c : s) {
            if (abs(c-prev) == 'a' - 'A') return i;
            prev = c;
            i++;
        }
        return -1;
    }
    string makeGood(string s) {
        int i = 0;
        while ((i = check(s)) > -1) {
            s.erase(i-1,2);
        }
        return s;
    }
};