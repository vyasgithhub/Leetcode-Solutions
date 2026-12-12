class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=0,max2=0;
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
            if(nums[i]>max1){
                int temp=max1;
                max1=nums[i];
                max2=temp;
            }
            else if(nums[i]>max2)
            max2=nums[i];
        }
        long long maxpro=max1;
        maxpro*=max2;
        maxpro*=1e5;
        return maxpro;
    }
};