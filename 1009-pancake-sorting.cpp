class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int> results;

        int max = arr.size();
        for (int i=0; i<max;max--) {
            //max
            vector<int>::iterator it = max_element(arr.begin(),arr.begin()+max);
            //invert
            reverse(arr.begin(),it+1);
            //save it index
            results.push_back(it-arr.begin()+1);
            //inverse all 
            reverse(arr.begin(),arr.begin()+max);
            if (i+1 < max) results.push_back(max);
        }
        return results;
    }
};