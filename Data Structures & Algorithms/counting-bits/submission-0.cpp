class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>ans;
        for(int i=0;i<=n;i++)
        {
            int k=i;
            int count=0;
            while(k!=0)
            {  
                if(k%2==1) count++;
                k=k/2;
            }
            ans.push_back(count);
        }
        return ans;
    }
};
