class Solution {
public:
    bool isFeasible(vector<int>&nums,int mxSum,int k){
        int cnt=1;
        int currsum=0;
        for(int n:nums){
            currsum+=n;
            if(currsum>mxSum){
                cnt++;
                currsum=n;
                if(cnt>k) return false;
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=0,high=0;
        for(int n:nums){
            low=max(low,n);
            high+=n;
        }
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isFeasible(nums,mid,k)){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
};