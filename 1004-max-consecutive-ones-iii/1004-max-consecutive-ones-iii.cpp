class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0 ; 
        int h =0 ; 
        int res= 0;
        int a[2]= {0,0};
        int n =nums.size();
        while(h<n){
            if(nums[h]==0){
                a[0]++;
            }
            else a[1]++;
            int len = h-l+1;
            int diff = len - a[1];
            while(diff >k){
                a[nums[l]]--;
                l++;
                len = h-l+1;
                diff = len - a[1];
            }
            len = h-l+1;
            res = max(res,len);
            h++;
        }
        return res;
    }
};