class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>f;
        for(auto i:arr){
            f[i]++;
        }
        for(auto i:arr){
            if(f[i]==1){
                if(k==1) return i;
                else k--;
            }
        }
        return "";

    }
};