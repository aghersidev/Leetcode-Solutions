class Solution {
public:
    int captureForts(vector<int>& forts) {
        vector<int> results(1,0);
        for (vector<int>::iterator it = forts.begin();it<forts.end() ; it++){
            int der = 0;
            int izq = 0;
            if (*it == 1) {
                for (vector<int>::iterator it2=it+1;it2<forts.end();it2++) {
                    if (*it2 == 0) {izq++; }
                    else {
                        if (*it2 == -1) {
                            results.push_back(izq); 
                            break;
                        }else {
                            izq = -100;
                        }
                    }
                }}
            if (*it == -1) {
                for (vector<int>::iterator it2=it+1;it2<forts.end();it2++) {
                    if (*it2 == 0) {der++; }                    
                        if (*it2 == 1) {
                            results.push_back(der); 
                            break;
                   }
                   if (*it2 == -1) {
                         break;
                        }
                    
                }
            }
        }
        return *max_element(results.begin(),results.end());
    }
};