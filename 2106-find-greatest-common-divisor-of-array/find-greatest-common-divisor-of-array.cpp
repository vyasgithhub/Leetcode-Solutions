class Solution {
public:
    int gcd(int a,int b){
        while(b!=0){
            int temp=b;
            b=a%b;
            a=temp;
        }
        return a;
    }
    int findGCD(vector<int>& nums) {
        return gcd(*max_element(nums.begin(),nums.end()),*min_element(nums.begin(),nums.end()));
    }
};