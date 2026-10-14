class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        for(int i =0 ;i < nums.size();i++){
            int t = nums[i];
            nums[i] = t*t;
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
};