class Solution {
public:
    void permut(vector<int>&nums,vector<vector<int>>&ans,int n, vector<int>&curr, vector<int>&used)
    {
       if(curr.size()==n)
       { ans.push_back(curr);
         return;
       }
       for(int i=0;i<n;i++)
       {
        if(used[i]==1) continue;
        used[i]=1;
        curr.push_back(nums[i]);
        permut(nums,ans,n,curr,used);
        curr.pop_back();
        used[i]=0;


       }


    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        int n=nums.size();
        vector<int>curr;
        vector<int>used(n);
        permut(nums,ans,n,curr,used);
        return ans;
        
    }
};
