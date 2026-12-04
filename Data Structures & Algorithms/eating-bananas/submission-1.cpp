class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
       int l=1;
       int r=*max_element(piles.begin(),piles.end());
       while(l<r){

        int mid=l+(r-l)/2;
        long long sati=0;
        for(int pile:piles){
            sati+=pile/mid;
            if(pile%mid!=0){
                sati++;
            }
        }
        if(sati>h){
            l=mid+1;
        }
        if(sati<=h){
            r=mid;
        }
        
       }
        return l;
    }
};
