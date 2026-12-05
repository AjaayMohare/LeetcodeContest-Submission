class Solution {
public:
    #define ll long long
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        vector<int> v;
        for(auto i : nums) v.push_back(1LL*i);
        sort(v.begin(),v.end());
        // increating
        // decrwessing 
        
        vector<ll> pr;
        pr.push_back(1LL*0);
        for(auto i : v)  pr.push_back(pr.back()+i);
        int ex=0;
        for(auto i : pr){
            if(i==k) ex=1;
        }
        
        if(ex==0) return v;
        if(pr.back()==k) return {};
        for(int i=1;i<pr.size();i++){
            if(pr[i]==k){
                int in=i-1;
                int bk = v.back();
                if(v[in]==v[in+1] && v[in]!=bk){
                    swap(v[in],v[v.size()-1]);
                }
                else if(v[in]!=v[in+1]){
                    swap(v[in],v[in+1]);
                }
                break;
            }
        }
        pr.clear();
        pr.push_back(1LL*0);
        for(auto i : v)  pr.push_back(pr.back()+i);
        ex=0;
        for(auto i : pr){
            if(i==k) ex=1;
        }
        if(ex==0) return v;
        sort(v.rbegin(),v.rend());
        pr.clear();
        pr.push_back(1LL*0);
        for(auto i : v)  pr.push_back(pr.back()+i);
        for(int i=1;i<pr.size();i++){
            if(pr[i]==k){
                int in=i-1;
                int bk = v.back();
                if(v[in]==v[in+1] && v[in]!=bk){
                    swap(v[in],v[v.size()-1]);
                }
                else if(v[in]!=v[in+1]){
                    swap(v[in],v[in+1]);
                }
                break;
            }
        }
        pr.clear();
        pr.push_back(1LL*0);
        for(auto i : v)  pr.push_back(pr.back()+i);
        ex=0;
        for(auto i : pr){
            if(i==k) ex=1;
        }
        if(ex==0) return v;
        return {};
    }
};
