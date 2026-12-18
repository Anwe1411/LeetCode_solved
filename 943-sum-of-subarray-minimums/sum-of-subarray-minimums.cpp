class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<vector<int>>stk;
        vector<int>res(arr.size(),0);
        for(int i=0;i<arr.size();i++){
            while(!stk.empty()&&stk.top()[0]>=arr[i]) {stk.pop();}
        
        int j=stk.empty()?-1:stk.top()[1];
        res[i]=stk.empty()?arr[i]*(i+1):res[j]+arr[i]*(i-j);
        stk.push({arr[i],i});
        }
        const long MOD=static_cast<long>(1e9+7);
        long ans=0;
        for(int i=0;i<arr.size();i++)
           ans=(ans+static_cast<long>(res[i]))%MOD;
        return static_cast<int>(ans);
    }

};