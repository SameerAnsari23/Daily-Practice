class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size(); 
        long long one = 0;
        long long two = 0;
        for (int i = 0; i < n ; i++) {
            if (abs(nums[i]) > one) {
                two = one;
                one = abs(nums[i]);
            }
            else if (abs(nums[i]) > two) two = abs(nums[i]);
        }
        return one*two*1e5;
    }
};
