class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int max,min;
        cout << nums.size();
        long long ans=0;
        for(int start=0;start<nums.size();start++){
            max=nums[start];
            min=nums[start];
            for(int end=start+1;end<nums.size();end++){
                if(max<nums[end]) max=nums[end];
                if(min>nums[end]) min=nums[end];
                ans+=max-min;
            }
        }
        return ans;
    }
};