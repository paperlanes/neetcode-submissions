class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>leftmax;
        vector<int>rightmax;
        int ans=0;
        int maxi1=INT_MIN;
        int maxi2=INT_MIN;
        for(int i=0;i<n;i++)
    {
        maxi1=max(maxi1,height[i]);
        leftmax.push_back(maxi1);
    }
    for(int i=n-1;i>=0;i--)
    {
        maxi2=max(maxi2,height[i]);
        rightmax.push_back(maxi2);
    }
    reverse(rightmax.begin(),rightmax.end());
    for(int i=0;i<n;i++)
    {
        ans=ans+min(leftmax[i],rightmax[i])-height[i];
    }
    return ans;

    }
};
