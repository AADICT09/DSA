class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<vector<int>> anal;
        if(n<3) return anal;
        for(int i =0 ; i < n-2;i++){

            if(i>0&& nums[i]==nums[i-1]){
                continue;
            }
            int target = -1*nums[i];
            int j = i +1;
            int k = n-1;
            while(j<k){
                int sum = nums[j]+nums[k];
                if(sum == target){
                    anal.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                                    while(j<k&&nums[j]==nums[j-1]){
                    j++;
                }
                while(j<k&&nums[k]==nums[k+1]){
                    k--;
                }
                }
                else if(sum < target){
                    j++;
                }
                else k--;


            }


        }
        return anal;
        
    }
};