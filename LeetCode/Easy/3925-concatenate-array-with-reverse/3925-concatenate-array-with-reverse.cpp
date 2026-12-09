class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector <int> sum;
        vector <int> reverseNums;

        sum = nums;

        reverseNums = nums;
        reverse(reverseNums.begin(), reverseNums.end());

        // sum += reverseNums;
        sum.insert(sum.end(), reverseNums.begin(), reverseNums.end());
        
        return sum;
    }
};