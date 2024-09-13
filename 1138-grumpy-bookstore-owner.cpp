class Solution {
public:
    int calc(vector<int>& g, vector<int>& customers) {
        int sum = 0;
        for (int i=0; i<g.size(); i++) {
            sum += (1 - g.at(i)) * customers.at(i);
        }
        return sum;
    }
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int max = 0;
        if (minutes >= customers.size()) return accumulate(customers.begin(),customers.end(),0);
        for(int i=0;i<grumpy.size();i++) {
            int cant = 0;
            for (int k=0; k<minutes && i+k<grumpy.size(); k++) {
                cant += (grumpy.at(i+k)) * customers.at(i+k);
            }
            if (cant > max) {
                max = cant;
             }
        }
        int sum = 0;
        for (int i=0; i<grumpy.size(); i++) {
            sum += (1 - grumpy.at(i)) * customers.at(i);
        }
        sum += max;
        return sum;
    }
};