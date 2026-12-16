class Solution {
public:
    bool possible(long long maxcandies,vector<int>&candies,long long k){
        long long cnt=0;
        for(int c:candies) cnt+=c/maxcandies;
        return cnt>=k;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        long long sum=accumulate(candies.begin(),candies.end(),0LL);
        if(sum<k) return 0;
        long long low=1;
        long long high=sum/k;
        long long ans=0;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(possible(mid,candies,k)==1){
                ans=mid;
                low=mid+1;
            }else high=mid-1;
        }return ans;
    }
};