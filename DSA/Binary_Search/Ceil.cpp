//Ceil
class Solution {
  public:
    int findCeil(vector<int>& arr, int x) {
        // code here
        int n=arr.size();
        int l=0;
        int h=n-1;
        int ans=-1;
        while(l<=h)
        {
            int mid=l+(h-l)/2;
            if(arr[mid]>=x)
            {
                ans=mid;
                h=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return ans;
    }
};