//Search Insert Position
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l=0,h=nums.size()-1;
        int mid,index=h+1;
        while(l<=h)
        {
            mid=l+(h-l)/2;
            if(nums[mid]>=target)
            {
                index=mid;
                h=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return index;
        
    }
};