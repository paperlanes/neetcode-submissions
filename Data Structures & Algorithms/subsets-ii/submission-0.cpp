class Solution {
public:
    void subset(vector<int>&curr, vector<vector<int>>&ans,vector<int>&nums,int i)
    {
        int n=nums.size();
        if(i==n) {
            ans.push_back(curr);
            return;
        }
        int j=i+1;
        while(j<n && nums[i]==nums[j])
        {
            j++;
        }
        subset(curr,ans,nums,j);
        curr.push_back(nums[i]);
        subset(curr,ans,nums,i+1);
        curr.pop_back();
        

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>curr;
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        subset(curr,ans,nums,0);
        return ans;

        
    }
};
