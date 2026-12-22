class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result(nums.size());
        vector<int> left;
        vector<int> right(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            if(i == 0) {
                left.push_back(nums[0]);
            } else {
                left.push_back(left[i - 1] * nums[i]);
            }
        }
        
        for(int i = nums.size() - 1; 0 <= i; i--) {
            if(i == nums.size() - 1) {
                right[i] = nums[i];
            } else {
                right[i] = right[i + 1] * nums[i];
            }
        }
        
        for(int i = 0; i < result.size(); i++) {
            if(i == 0) {
                result[i] = right[i + 1];
            } else if(i == nums.size() - 1) {
                result[i] = left[i - 1];
            } else {
                result[i] = left[i - 1] * right[i + 1];
            }
        }
        return result;
    }
};
