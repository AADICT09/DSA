class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int l =0 ; 
        int h =  0;
        int res = INT_MIN;
        unordered_map<char,int> m ;
        while(h<n){
            m[s[h]]++;
            int a = h-l+1;
            while(m.size()<a){
                m[s[l]]--;
                if(m[s[l]]==0){
                    m.erase(s[l]);
                }
                l++;
                a = h-l+1;
            }
            res = max(res,a);
            h++;

        }
        if(res == INT_MIN)return 0;
          return res;     
    }
};