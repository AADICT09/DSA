class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set < int> st;
        for(int i =0 ; i < nums.size();i++){
            st.insert(nums[i]);
    
        }
        nums.clear();
        for(auto val:st){
            nums.push_back(val);
            
        }
        return nums.size();

        }
};