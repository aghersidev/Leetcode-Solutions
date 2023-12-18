class Solution {
public:
    int suma(int a) {
        int sum = 0;
        while (a > 0) {
            sum += a % 10;
            a = a / 10;
        }
        return sum;
    }
    int countBalls(int lowLimit, int highLimit) {
        unordered_map<int,int> base;
        for (int i= lowLimit;i <= highLimit; i++) {
            base[suma(i)]++;
        }
        return max_element(base.begin(),base.end(),[](pair<int,int> a,pair<int,int> b) {
            return a.second < b.second;
        })->second;
    }
};