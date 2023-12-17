class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int max = *(arr.end()-1);
        for(vector<int>::iterator it = arr.end()-1; it > arr.begin(); it--) {
            if ((*it) < max) {
                *it = max;
            } else {
                max = *it;
            }
        }
        arr.push_back(-1);
        arr.erase(arr.begin(),arr.begin()+1);
        return arr;
    }
};