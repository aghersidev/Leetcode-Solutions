class Solution {
public:
    vector<string> findOcurrences(string text, string first, string second) {
        string sum = first + " " + second + " ";
        int s = sum.length();
        int i = 0;
        vector<string> results;
        
        int length = 0;
        if (text.find(sum,i) == 0) {    
            length = text.find(' ',i+s) - i - s;
            results.push_back(text.substr(i+s,length));
            i = i + length;
        }
        sum = " " + sum;
        s = sum.length();
        while ((i = text.find(sum,i)) >= 0) {
            length = text.find(' ',i+s) - i - s;
            results.push_back(text.substr(i+s,length));
            i = i + length;
        }
        return results;
    }
};