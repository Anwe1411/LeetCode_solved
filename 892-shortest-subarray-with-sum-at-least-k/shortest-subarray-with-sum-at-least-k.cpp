class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int res=INT_MAX;
        long long cursum=0;
        deque<pair<long long,int>>q;
        for(int r=0;r<nums.size();r++){
            cursum+=nums[r];
            if(cursum>=k)
               res=min(res,r+1);
            while(!q.empty()&&cursum-q.front().first>=k){
                auto[prefix,endindx]=q.front();
                q.pop_front();
                res=min(res,r-endindx);
            }
            while(!q.empty()&&q.back().first>cursum) q.pop_back();
            q.push_back({cursum,r});
        }
        return res==INT_MAX?-1:res;
    }
};