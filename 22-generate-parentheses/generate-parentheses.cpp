class Solution {
public:
    // vector<string> generateParenthesis(int n) {
        void f(int open,int close,int n,string &s,vector<string>&ans){
        if(s.size()==2*n){
            ans.push_back(s);
            return ;
        }
        if(open<n){
            s.push_back('(');
            f(open+1,close,n,s,ans);
            s.pop_back();
        }
        if(close<open){
            s.push_back(')');
            f(open,close+1,n,s,ans);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        //your code goes here
        vector<string>ans;
        string s="";
        f(0,0,n,s,ans);
        return ans;
    }
};