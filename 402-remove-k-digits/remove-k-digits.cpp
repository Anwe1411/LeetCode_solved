class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char>stk;
        for(char ch:num){
            while(!stk.empty()&&k>0&&stk.top()>ch){
                stk.pop();
                k--;
            }
            stk.push(ch);
        }
        while(k>0&&!stk.empty()){
            stk.pop();
            k--;
        }
        string res="";
        while(!stk.empty()){
            res+=stk.top();
            stk.pop();
        }
        reverse(res.begin(),res.end());
        size_t pos=res.find_first_not_of('0');
        res=(pos==std::string::npos)?"0":res.substr(pos);
        return res;

    }
};