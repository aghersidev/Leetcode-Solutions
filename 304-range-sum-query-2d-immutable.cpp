class NumMatrix {
public:
    vector<vector<int>> matrix;
    NumMatrix(vector<vector<int>>& matrix) {
        this->matrix = matrix;
        
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = 0;
        int sum2 = 0;
        for (int i=row1;i<=row2;i++) {
            for_each(matrix[i].begin()+col1,matrix[i].begin()+col2+1,[&sum](int c) {
                sum += c;
            });
        }
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */