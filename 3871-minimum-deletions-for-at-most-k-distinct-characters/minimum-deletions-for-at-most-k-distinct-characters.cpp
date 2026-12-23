class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>freq;
        for(auto i:s){
            freq[i]++;
        }
        vector<int>distinct;
        for(auto i:freq){
            distinct.push_back(i.second);
        }
        sort(distinct.begin(),distinct.end());
        int i=0;
        int n=distinct.size();
        int count=0;
        while(k<=(n-i-1)){
            count+=distinct[i];
            i++;
        }
        return count;
    }
};