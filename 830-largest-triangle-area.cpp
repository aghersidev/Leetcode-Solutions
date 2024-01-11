class Solution {
public:
    float area(int a1, int a2, int b1, int b2, int c1, int c2) {
        return 0.5 *
               abs(a1 * b2 + b1 * c2 + c1 * a2 - a2 * b1 - b2 * c1 - c2 * a1);
    }
    double largestTriangleArea(vector<vector<int>>& points) {
        float areaTotal = 0;
        float a1 = 0;
        for (int i1 = 0; i1<points.size()-2;i1++) {
        for (int i2 = i1+1; i2<points.size()-1;i2++) {
        for (int i3 = i2+1; i3<points.size();i3++) {
               if ((a1 = area(points.at(i1).at(0),points.at(i1).at(1),points.at(i2).at(0),points.at(i2).at(1),points.at(i3).at(0),points.at(i3).at(1))) > areaTotal) {
                areaTotal = a1;
            }
        }}}
        return areaTotal;
    }
};