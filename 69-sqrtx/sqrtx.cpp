class Solution {
public:
    bool predict(int x,long long mid){
        if(mid*mid<=x) return true;
        else return false;
    }
    int mySqrt(int x) {
        if(x<=1) return x;
        int low=1,high=x/2;
        int  ans=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(predict(x,mid)){
                ans=max(mid,ans);
                low=mid+1;
            }
            else high=mid-1;
        }
        return ans;
    }
};