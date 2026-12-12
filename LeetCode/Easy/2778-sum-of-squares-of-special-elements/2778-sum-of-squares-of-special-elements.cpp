class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n = nums.size();
        cout << "n = " <<  n << "\n";

        int sum = 0;
        for(int i=1; i<=nums.size(); i++)
        {
            if(n % i == 0)
            {
                sum += (nums[i-1] * nums[i-1]); 

                // cout << "제곱합: " << nums[i] * nums[i] << "\n";
            }
        }
        
        return sum;
    }
};