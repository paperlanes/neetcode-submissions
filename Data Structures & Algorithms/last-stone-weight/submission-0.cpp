class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        int n=stones.size();
        for(int x:stones)
        {
            pq.push(x);
        }
        while(pq.size()>=2)
        {
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            if(x>y)
            {
                pq.push(x-y);
            }
        }
        if(pq.size()==0) return 0;
        else return pq.top();
        
    }
};
