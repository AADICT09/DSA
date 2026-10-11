class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int c = 1 ; 
        int i = 0 ; 
        int n = 1;
        for(int j =1 ; j< nums.size();j++){
            if(nums[i]==nums[j]&&c<2&&nums[i]<=nums[j]){
                nums[i+1]= nums[i];
                i++;
                c++;
                n++;
            }
            else if(nums[i]==nums[j]&&c>=2&&nums[i]<=nums[j]){
                c++;
            }
            else if(nums[i]<=nums[j]){
                c =1;
                nums[i+1] = nums[j];
                i++;
                n++;
            }

        }
        return n;

    }
};