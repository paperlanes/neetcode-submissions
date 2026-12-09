class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int j=i+1;
            int k=n-1;
           if (i > 0 && nums[i] == nums[i-1]) continue;  
            while(j<k)
            {
                int sum=nums[j]+nums[k];
                if(sum==(-nums[i]))
                {
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                 while (j < k && nums[j] == nums[j-1]) j++; 
                }
                else if(sum>(-nums[i]))
                {
                    k--;
                }
                else
                j++;
            }
        }

        return ans;
    }
};
