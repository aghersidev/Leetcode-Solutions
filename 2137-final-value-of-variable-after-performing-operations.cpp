bool menosFunc(string &str) {
    return str[1] == '-';
}
bool masFunc(string &str) {
    return str[1] == '+';
}
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int mas = count_if(operations.begin(), operations.end(),masFunc);
        int menos = count_if(operations.begin(), operations.end(),menosFunc);
        return mas - menos;
    }
};