class Solution {
public:
    void effectL(string& dominoes, int n) {
        for (int i=n-1; i>=0; i--) {
            if (dominoes[i] != '.') return;
            dominoes[i] = 'l';
        }
    }
    void fillL(string& dominoes, int mid, int i) {
        // ]m,i[
        for (int j=mid+1;j<i;j++) {
            dominoes[j] = 'l';
        }
    }
    void effectR(string& dominoes, int n) {
        int i = n+1;
        for (; i<dominoes.length(); i++) {
            if (dominoes[i] == 'L') {
                int mid = round((i + n) / 2);
                fillL(dominoes,mid,i);
                if (!((i - n) % 2)) dominoes[(i + n) / 2] = 'F';

                return;
            }
            if (dominoes[i] != '.') return;
            dominoes[i] = 'r';
        }
    }
    string pushDominoes(string dominoes) {
        for (int i=0;i<dominoes.length();i++) {
            if (dominoes[i] == 'R') effectR(dominoes,i);
            if (dominoes[i] == 'L') effectL(dominoes,i);
        }
        for (int i=0;i<dominoes.length();i++) {
            if (dominoes[i] == 'F') dominoes[i] = '.';
            if (dominoes[i] == 'l') dominoes[i] = 'L';
            if (dominoes[i] == 'r') dominoes[i] = 'R';
        }        
        return dominoes;
    }
};