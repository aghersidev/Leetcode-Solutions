class Solution {
public:
    string lastNonRepeated(vector<string> destinations) {
         for (int i=destinations.size()-1;i>=0;i--) {
             if (find(destinations.begin(),destinations.end(),destinations.at(i)) - destinations.begin()  == i) {
                 return destinations.at(i);
             }
         }
         return "";
    }
    string destCity(vector<vector<string>>& paths) {
        vector<string> destinations;
        vector<string> origins;
        for (int i=0; i<paths.size(); i++) {
            origins.push_back(paths.at(i).at(0));
            destinations.push_back(paths.at(i).at(1));
        }
        sort(destinations.begin(),destinations.end());
        sort(origins.begin(),origins.end());
        vector<string> results(destinations.size());
        return *(set_difference(destinations.begin(),destinations.end(),origins.begin(),origins.end(),results.begin())-1);
    }
};