class Solution {
public:
    void sub(vector<int>&nums,int i,vector<vector<int>>&ans,vector<int>&cur)
    {
        
        int n=nums.size();
        if(i==n)
        {
            ans.push_back(cur);
            return;
        }
        sub(nums,i+1,ans,cur);
        cur.push_back(nums[i]);
        sub(nums,i+1,ans,cur);
        cur.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        vector<int>cur;
        
            sub(nums,0,ans,cur);
        
        return ans;
        
    }
};
