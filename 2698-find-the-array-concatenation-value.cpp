class Solution {
public:
    long long suma(vector<int>::iterator izq, vector<int>::iterator der) {
        int i=1;
        for (; i<=*der;) {
            i *= 10;
        }
        return i * *izq + *der;
    }   
    long long findTheArrayConcVal(vector<int>& nums) {
        long long sum = 0;
        int size = nums.size();
        if (size % 2) {
            sum += nums[size/2];
            nums.erase(nums.begin()+size/2);
        }
        vector<int>::iterator izq = nums.begin();
        vector<int>::iterator der = nums.end()-1;

        for (;izq<der;) {
            sum += suma(izq,der);
            izq++; der--;
        }
        return sum;
    }
};