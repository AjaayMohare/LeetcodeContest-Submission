class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
       
        double ans=0;
        int n=nums.size();
        // for(auto i : nums){
        //     mx=max(mx,i);
        //     mi=min(mi,i);
        // }
        
        for(int i=0;i<n;i++){
            int mi=INT_MAX;
            int mx=INT_MIN;
            for(int j=i;j<n;j++){
                
                mx=max(mx,nums[j]);
                mi=min(mi,nums[j]);
                // cout << mx << " " << mi << " " << mx/mi << endl;
                int cmx=mx;
                int cmi=mi;
                mi=(double)mi;
                mx=(double)mx;
                 // cout << mx << " " << mi << " " << (double)mx/mi << endl;

                ans+=(double)mx/mi;
                mi=cmi;
                mx=cmx;
            }
        }
        
        return ans;
    }
};©leetcode
