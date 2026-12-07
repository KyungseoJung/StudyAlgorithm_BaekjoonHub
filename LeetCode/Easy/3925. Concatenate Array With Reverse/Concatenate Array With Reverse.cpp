class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector <int> sum;
        vector <int> reverseNums;

        sum = nums;

        reverseNums = nums;
        reverse(reverseNums.begin(), reverseNums.end());

        // sum += reverseNums;  // sum의 마지막 원소 뒤에, reverseNums를 **** 이어붙이기 ****
        sum.insert(sum.end(), reverseNums.begin(), reverseNums.end());
        
        return sum;
    }
};