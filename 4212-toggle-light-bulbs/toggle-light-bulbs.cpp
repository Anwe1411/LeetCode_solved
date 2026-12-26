class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans(101,false);
        for(int b:bulbs) ans[b]=!ans[b];
        vector<int>res;
        for(int i=1;i<=100;i++)
           if(ans[i]) res.push_back(i);
        return res;

    }
};