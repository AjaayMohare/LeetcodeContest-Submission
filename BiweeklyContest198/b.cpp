class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        // for every 
        // a a a a a 
        map<int,int> m;
        for(auto i : nums) m[i]++;
        int cnt=0;
        for(auto i : m){
            int fr = i.second;
            if(fr>1){
                cnt+=(fr-1);
            }
        }
        return cnt;
    }
};©leetcode
