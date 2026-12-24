class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        
        priority_queue<pair<int,int>>pq;
        for(int i=0;i<n;i++)
        {
            int x=points[i][0];
            int y=points[i][1];
            int dist=x*x+y*y;
            pq.push({dist,i});
            
        }
        while(pq.size()>k)
        {
            pq.pop();
        }
        vector<vector<int>>ans;
        for(int i=0;i<k;i++)
        {
            int y=pq.top().second;
            int p1=points[y][0];
            int p2=points[y][1];
            ans.push_back({p1,p2});
            pq.pop();
        }
        return ans;
        
    }
};
