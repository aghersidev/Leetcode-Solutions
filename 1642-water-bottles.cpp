class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int sum = numBottles;
        int intercambiables = numBottles; 
        int nuevas;
        while(intercambiables >= numExchange) {
            nuevas = floor(intercambiables/numExchange);
            sum += nuevas;
            intercambiables = intercambiables - nuevas*numExchange + nuevas;
        }
        return sum;
    }
};