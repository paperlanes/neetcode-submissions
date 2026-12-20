class Solution {
public:
    void sum(vector<int>& candidates,int target,int i,vector<int>&curr, vector<vector<int>>&ans)
    {   int n=candidates.size();
        if(target==0) 
        {ans.push_back(curr); return;
        }
        if(target<0 || i==n) return;
        
         int j=i+1;
        while(j<n && candidates[i]==candidates[j])
        {
            j++;
        }
        sum(candidates,target,j,curr,ans);
       
        curr.push_back(candidates[i]);
        sum(candidates,target-candidates[i],i+1,curr,ans);
        curr.pop_back();
        

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>curr;
        vector<vector<int>>ans;
        sort(candidates.begin(), candidates.end());
        sum(candidates,target,0,curr,ans);
        return ans;
        
    }
};
