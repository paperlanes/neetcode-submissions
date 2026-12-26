class Solution {
public:
    void solve( string &gen,vector<string>&ans,int open,int close)
    {
        if(open==0 && close==0)
        {
            ans.push_back(gen);
            return;
        }

        if(open>0)
        {  
           
           gen=gen+'(';
            solve(gen,ans,open-1,close);
            gen.pop_back();

        }
        if(open<close)
        {
            gen=gen+')';
            solve(gen,ans,open, close-1);
            gen.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        int open=n;
        int close=n;
        vector<string>ans;
        string gen;
        solve(gen, ans, open, close);
        return ans;

        
    }
};
