class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int h = 0 ; 
        int l = 0;
        int ans = INT_MAX;
        int sum = 0 ; 
        while(h<nums.size()){
            sum = sum +nums[h];
            while(sum>=target){
                int len = h-l+1;
                ans = min(len,ans);
                sum = sum-nums[l];
                l++;
            }
            h++;

        }
        if(ans==INT_MAX) return 0;
        return ans;
        
        
    }
};