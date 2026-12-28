class Solution {
public:
    bool subset(vector<int>& nums,int sum)
    {    int n=nums.size();
      vector<vector<bool>> t(n+1, vector<bool>(sum+1, false));
        for(int i=0;i<=n;i++)
        {
            for(int j=0;j<=sum;j++)
            {
               if(j==0) t[i][j]=true;
               else if(i==0) t[i][j]=false;
               else if(nums[i-1]<=j)
               {
                t[i][j]=(t[i-1][j-nums[i-1]])|| t[i-1][j];
               }
               else
               t[i][j]=t[i-1][j];
            }
        }
        return t[n][sum];
    }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum=sum+nums[i];
        }
        if(sum%2!=0) return false;

        return subset(nums,sum/2);
        
    }
};
