class Solution {
public:
    string reformatDate(string date) {
        vector<string> vals;
        istringstream iss(date);
        string word;
        while(getline(iss,word,' ')) {
            vals.push_back(word);
        }
        unordered_map<string,string> months = {{"Jan","01"}, {"Feb","02"}, {"Mar","03"}, {"Apr","04"}, {"May","05"}, {"Jun","06"}, {"Jul","07"}, {"Aug","08"}, {"Sep","09"}, {"Oct","10"}, {"Nov","11"}, {"Dec","12"}};
         
        if (vals[0].length() == 3) {
            return vals[2] + '-' + months[vals[1]] + '-' + '0' + vals[0].substr(0,1);
        }
        return vals[2] + '-' + months[vals[1]] + '-' + vals[0].substr(0,2);  
    }
};