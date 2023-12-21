class Solution {
public:

    vector<int> getRow(int rowIndex) {
        vector<int> rows(rowIndex+1,0);
        rows[0] = 1;
        for (int j=0; j<rowIndex;j++) {
            vector<int> buffer(rowIndex+1,0);
            buffer[0]=1;
            buffer[rowIndex] = 1;
            for (int i=1; i<rows.size()-1;i++){
                buffer[i] = rows[i] + rows[i-1];
            }
           copy(buffer.begin(),buffer.end(),rows.begin());
        }
        return rows;
    }
};