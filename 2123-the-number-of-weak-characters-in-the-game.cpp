class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& properties) {
        sort(properties.begin(), properties.end(),
             [](vector<int> &a, vector<int> &b) {
                 if (a[0] > b[0])
                     return true;
                 if (a[0] == b[0])
                     return a[1] < b[1];
                 return false;
             });
        int cant = 0;
        int index = 1;
        int s = properties.size();
        int maxDef = properties.at(0)[1];
        while (index < s) {
            if (properties.at(index)[1] < maxDef) {
                cant++;
            } else {
                maxDef = properties.at(index)[1];
            }
            index++;
        }
        return cant;
    }
};