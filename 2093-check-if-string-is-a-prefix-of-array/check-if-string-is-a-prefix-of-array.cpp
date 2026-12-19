class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        size_t i=0;
        for(const string&w:words){
            if(w.size()>s.size()-i) return false;
            for(char ch:w){
                if(s[i]!=ch) return false;
                ++i;
            }
            if(i==s.size()) return true;
        }
        return false;
    }
};