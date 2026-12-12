class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end(),greater<int>());
        long long maxpro=1;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                maxpro*=nums[i];
                count++;
            }
            if((i>=nums.size()-1) && (count<=1)){
                maxpro*=nums[i];
            } 
            if(count==2) break;
        }
        maxpro*=1e5;
        return maxpro;
    }
};