class Solution {
public:
    int totalFruit(vector<int>& fruits) {
       int l = 0 ; 
       int h = 0 ;
       int n = fruits.size(); 
       unordered_map < int , int> m ;
       int res = INT_MIN;
       while(h<n){
        m[fruits[h]]++;
        while(m.size()>2){
            m[fruits[l]]--;
            if(m[fruits[l]]==0){
                m.erase(fruits[l]);
            }
            l++;
        }
        int len = h-l+1;
        res = max(len,res);
        h++;

       }
       if(res== INT_MIN) return -1;
       return res;
        
    }
};