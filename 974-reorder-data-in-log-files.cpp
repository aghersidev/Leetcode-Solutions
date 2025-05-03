class Solution {
public:
    vector<string> reorderLogFiles(vector<string>& logs) {

        stable_sort(logs.begin(), logs.end(), [](string s1, string s2) {
            if (!isdigit(s1.back()) && isdigit(s2.back())) {
                return true;
            } else if (isdigit(s1.back()) && !isdigit(s2.back())) {
                return false;
            } else if (!isdigit(s1.back()) && !isdigit(s2.back())) {
                if (s1.substr(s1.find(' ')) < s2.substr(s2.find(' '))) {
                    return true;
                } else if (s1.substr(s1.find(' ')) > s2.substr(s2.find(' '))) {
                    return false;
                } else if (s1.substr(s1.find(' ')) == s2.substr(s2.find(' '))) {
                    if (s1.substr(0, s1.find(' ')) <
                        s2.substr(0, s2.find(' '))) {
                        return true;
                    }
                }
            }
            return false;
        });
        return logs;
    }
};