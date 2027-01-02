class Solution {
public:
    void combination( vector<vector<int>>&ans,vector<int>& nums, int target, vector<int>&sol, int i)
    {
        
        int n=nums.size();
        
        if( target==0) 
        {ans.push_back(sol);
        return;}
        if(target!=0 && i==n) return;
        if(target<0) return;
          
          sol.push_back(nums[i]);
        combination(ans,nums,target-nums[i],sol, i);
         sol.pop_back();
        combination(ans,nums,target,sol,i+1);
       
        
        
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) { vector<vector<int>>ans;
    int sum=0;
    int n=nums.size();
    vector<int>sol;
    combination(ans,nums,target,sol,0);
    return ans;
        
    }
};
