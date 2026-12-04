class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;

        while(l<r){
            int mid=l+(r-l)/2;

            if(nums[mid]>nums[r]){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        int indexMin=l;
        int last=nums.size()-1;
        if(target>=nums[indexMin] && target<=nums[last] ){
            r=last;
            l=indexMin;
        }else{
            l=0;
            r=indexMin-1;
        }
            while(l<=r){
                int mid=l+(r-l)/2;
                if(target==nums[mid]){
                    return mid;
                }
                else if(target>nums[mid]){
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }
        
       return -1; 
    }

};
