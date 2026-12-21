class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        if(heights.empty()) return 0;
        int rows=heights.size();
        int cols=heights[0].size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>minHeap;
        minHeap.push({0,0,0});
        int maxEff=0;
        set<string>visited;
        while(!minHeap.empty()){
            auto curr=minHeap.top();
            minHeap.pop();
            int effort=curr[0];
            int curRow=curr[1];
            int curCol=curr[2];
            maxEff=max(maxEff,effort);
            if(curRow==rows-1&&curCol==cols-1) return maxEff;
            visited.insert(to_string(curRow)+","+to_string(curCol));
            vector<vector<int>>direc={{1,0},{-1,0},{0,1},{0,-1}};
            for(const auto& d:direc){
                int newRow=curRow+d[0];
                int newCol=curCol+d[1];
                if(0<=newRow&&newRow<rows&&0<=newCol&&newCol<cols&&visited.find(to_string(newRow)+","+to_string(newCol))==visited.end()){
                    int newEff=abs(heights[newRow][newCol]-heights[curRow][curCol]);
                    minHeap.push({newEff,newRow,newCol});
                }
            }
        }
        return maxEff;
    }
};