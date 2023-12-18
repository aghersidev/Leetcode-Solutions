class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int i = -1;
        int max = sentence.size() -1;
        while ((i = sentence.find(searchWord,i+1)) < max) {
            if (i > max || i ==  -1) return -1; 
            if  (i == 0) return 1;
            if (sentence.at(i-1) == ' ') {
                return count(sentence.begin(),sentence.begin()+i,' ')+1;
            }
        }
        return -1;
    }
};