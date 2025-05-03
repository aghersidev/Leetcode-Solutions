class Solution {
public:
    int partitionString(string s) {
        int cant = 1;
        string last = "";
        for (int i=0; i<s.length();i++) {
            if (last.find(s[i]) == -1) {
                last += s[i];
            } else {
                cant++;
                last = s[i];
            }
        }
        return cant;
    }
};