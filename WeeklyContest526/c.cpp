class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        // find location of i 
        // swap to the left 
        // at any pt index needed to swap is locked 
        // sub k
        int ans=0;
        int lk=0;
        int n=nums.size();
        for(int i=1;i<=n;i++){
            int val=i;
            int idx=-1;
            for(int j=0;j<n;j++){
                if(nums[j]==val){
                    idx=j;
                    break;
                }
            }
            if(idx+1==val) continue;
            // idx to val-1 swap

            
            for(int j=idx;j>=val;j--){
                swap(nums[j-1],nums[j]);
                lk+=locked[j];
                locked[j]=0;
                ans++;
            }
            lk+=locked[val-1];
            locked[val-1]=0;
            
        }
        // for(auto i : nums) cout << i << " ";
        // cout << endl;
        k-=lk;
        if(k>=0) return ans+lk;
        return -1;
    }
};
