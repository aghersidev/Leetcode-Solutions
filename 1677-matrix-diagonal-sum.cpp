class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int i=mat.size();
        int sum = 0;for (int j = 0; j < i; j++) {
            sum += mat.at(j).at(j);
            sum += mat.at(j).at(i-j-1);
        }
        if (i % 2) { sum -= mat.at(floor(i/2)).at(floor(i/2));}
        return sum;
    }
};