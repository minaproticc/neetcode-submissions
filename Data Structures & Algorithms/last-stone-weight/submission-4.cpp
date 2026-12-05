class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());

        while(!pq.empty() && pq.size()!=1){
            int prvi=pq.top();
            pq.pop();
            int drugi=pq.top();
            pq.pop();

            if(prvi==drugi)
                continue;
            
            else{
                pq.push(prvi-drugi);
            }

        }
        if(!pq.empty())
            return pq.top();

        return 0;



    }
};
