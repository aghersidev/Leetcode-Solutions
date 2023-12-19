class Solution {
public:
    int bulbSwitch(int n) {
        if (n==0) return 0;
        int sum = 0;

        int next = 1;
        int max = next*next;
        for (int curr=1; curr < n+1; curr++) {
            if (curr == max) {
                sum++;
                next++;
                max = next*next;
            }
        }
        return sum;
    }
};