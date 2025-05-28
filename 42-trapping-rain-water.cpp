class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> maxRight(height.size(),0);
        vector<int> maxLeft(height.size(),0);
        vector<int> water(height.size(),0);

        int max1 = height.back();
        maxRight[height.size()-1] = height.back();
        for (int i=height.size()-2; i>=0; i--) {
            if (height[i] > max1) max1 = height[i];
            maxRight[i] = max1;
        }

        max1 = height[0];
        maxLeft[0] = height[0];
        for (int i=1; i<height.size(); i++) {
            if (height[i] > max1) max1 = height[i];
            maxLeft[i] = max1;
        }

        for (int i=0; i<height.size(); i++) {
            int min1 = min(maxRight[i],maxLeft[i]) - height[i];
            water[i] = max(min1, 0);
        }
        int result = accumulate(water.begin(),water.end(),0);

        return result;
    }
};