class TimeMap {
    map<string,vector<pair<int,string>>>time_map;

public:
    TimeMap() {
        time_map={};
    }
    
    void set(string key, string value, int timestamp) {
        time_map[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int n=time_map[key].size();
        int left=0,right=n-1,mid,indx=-1;
        while(left<=right){
            mid=left+(right-left)/2;
            if(time_map[key][mid].first<=timestamp) indx=mid;
            if(time_map[key][mid].first<timestamp) left=mid+1;
            else right=mid-1;
        }
        if(indx==-1) return "";
        else return time_map[key][indx].second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */