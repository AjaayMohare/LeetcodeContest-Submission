class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int mi=INT_MAX;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int v1=nums[i];
            int v2=nums[i+1];
            int len=0;
            while(v2){
                len++;
                v2/=10;
            }
            for(int j=0;j<len;j++) v1=v1*10;
            v1=v1+nums[i+1];
            mi=min(mi,v1);
            i++;
        }
        return mi;
    }
};
