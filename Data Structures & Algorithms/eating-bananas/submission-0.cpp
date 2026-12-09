class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1;
        int high = *max_element(piles.begin(), piles.end());
        int mini=INT_MAX;
     
        while(low<=high)
        {
            int mid=low+(high-low)/2;
           long long hours=0;
            for(int i=0;i<n;i++)
            {
                 hours=hours+piles[i]/mid;
                if(piles[i]%mid!=0)
                {
                    hours=hours+1;
                }
               
               
            }
             if(hours<=h)
                {
                  mini=min(mini,mid);
                  high=mid-1;
                  
                }
                else
                low=mid+1;
        }
        return mini;
        
    }
};
