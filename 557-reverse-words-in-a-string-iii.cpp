class Solution {
public:
    string reverseWords(string s) {
        string s2;
        int a = 0;
        int b;
        int c;
        while (b != -1) {
            b = s.find(" ",a);
            reverse(s.begin()+a,s.begin()+b);
            c = a;
            a = b+1;
        }reverse(s.begin()+c,s.end());
        return s;
        }
};