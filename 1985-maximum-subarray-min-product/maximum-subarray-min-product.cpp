class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n=nums.size();
        const long long MOD=1e9+7;
        vector<long long>prefix(n+1,0);
        for(int i=0;i<n;i++)
           prefix[i+1]=prefix[i]+nums[i];
        vector<int>prev(n,0);
        stack<int>stk;
        for(int i=0;i<n;i++){
            while(!stk.empty()&&nums[stk.top()]>=nums[i]) stk.pop();
        
        prev[i]=stk.empty()?-1:stk.top();
        stk.push(i);
        }
        while(!stk.empty()) stk.pop();
        vector<int>next(n,0);
        for(int i=n-1;i>=0;i--){
            while(!stk.empty()&&nums[stk.top()]>nums[i]) stk.pop();
            next[i]=stk.empty()?n:stk.top();
            stk.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            int left=prev[i]+1;
            int right=next[i]-1;
            long long subsum=prefix[right+1]-prefix[left];
            long long product=subsum*nums[i];
            ans=max(ans,product);
        }
        return ans%MOD;
    }
};