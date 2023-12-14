class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int i = grid.size();
        int j = grid.at(0).size();
        vector<int> filas(i,0);
        vector<int> columnas(j,0);
        vector<vector<int>>::iterator it;
        vector<int>::iterator jt;
        for (it = grid.begin(); it < grid.end(); it++) {
            for (jt = (*it).begin(); jt < (*it).end(); jt++) {
                if (*(jt) == 1) {
                    filas[it - grid.begin()]++;
                    columnas[jt - (*it).begin()]++;
                }
            }
        }
        for (int i2 = 0;  i2 <  i; i2++) {
             for (int j2 = 0; j2   < grid.at(0).size(); j2++) {
                 grid.at(i2).at(j2) = 2*filas[i2]-i+2*columnas[j2]-grid.at(0).size();
            }
        }
        return grid;
    }
};