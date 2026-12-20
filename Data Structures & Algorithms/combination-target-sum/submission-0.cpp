class Solution {
public:
    void sum(int target, int i,vector<int>& nums,vector<int>&curr,vector<vector<int>>&ans)
    {
        int n=nums.size();
        int sum1=0;
       if (target == 0) { ans.push_back(curr); return; }
       if (target < 0 || i == nums.size()) return;

        sum(target,i+1,nums,curr,ans);
        curr.push_back(nums[i]);
        sum(target-nums[i],i,nums,curr,ans);
        curr.pop_back();


    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        vector<int>curr;
        sum(target,0,nums,curr,ans);
        return ans;

        
    }
};
