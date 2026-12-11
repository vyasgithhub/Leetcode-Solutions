class Solution {
public:
    int binarysearch(vector<int>&a,int t){
        int low=0,high=a.size()-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(a[mid]==t) return mid;
            if(a[mid]<t)
            low=mid+1;
            else
            high=mid-1;
        }
        return low;
    }
    int searchInsert(vector<int>& nums, int target) {
        return binarysearch(nums,target);
    }
};