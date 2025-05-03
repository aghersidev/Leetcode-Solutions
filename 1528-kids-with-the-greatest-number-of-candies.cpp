class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> output(candies.size());
        int eC = extraCandies;
        int max = *max_element(candies.begin(),candies.end());

        transform(candies.begin(),candies.end(),output.begin(),[&max,&eC](int a){
            return a + eC >= max;
        });
        return output;
    }
};
