class Solution {
public:
    bool canAliceWin(int n) {
        int stones=10;
        while(n>0 && stones<=n){
            n-=stones;
            stones-=1;
        }
        if(stones%2==0) return false;
        else return true;
    }
};