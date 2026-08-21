class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        if (nums.empty()) return;
        else if(k >= nums.size()){
            k = k%nums.size();
        }
        vector<int> v1,v2;
        for(long long int i =nums.size()-k;i<nums.size();i++){
            v1.push_back(nums[i]);
        }  
        for(long long int i =0;i<nums.size()-k;i++){
            v2.push_back(nums[i]);
        }     
        nums.clear();
        for(auto val:v1){
            nums.push_back(val);
        }  
        for(auto val:v2){
            nums.push_back(val);
        }        
    }
};