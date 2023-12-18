class Solution {
public:
    bool find2(int i, vector<int> v) {
        int a = i % 10;
        int b = i / 10 % 10;
        int c = i / 10 / 10 % 10;
        vector<int>::iterator n;
        if (v.end() == (n = find(v.begin(),v.end(),a))) {return false;
        }else {
            *n = -1;
        }
        if (v.end() == (n = find(v.begin(),v.end(),b))) {return false;
        }else {
            *n = -1;
        }
        if (v.end() == (n = find(v.begin(),v.end(),c))) {return false;
        }else {
            *n = -1;
        }
        return true;
    }
    vector<int> findEvenNumbers(vector<int>& digits) {
        sort(digits.begin(),digits.end());
        int i = 0;
        vector<int> results;
        for (int i=100;i<1000;i=i+2) {
            if (find2(i,digits)) {
                results.push_back(i);
            }
        }
        return results;
    }
};