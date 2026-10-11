class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int c = 1 ; 
        int i = 0 ;
        for(int j =1 ; j< nums.size();j++){
            if(nums[i]==nums[j]&&c<2){
                nums[i+1]= nums[j];
                i++;
                c++;
            }
            else if(nums[i]==nums[j]&&c>=2){
                c++;
            }
            else{
                c =1;
                nums[i+1] = nums[j];
                i++;
                
            }

        }
        return i+1;

    }
};