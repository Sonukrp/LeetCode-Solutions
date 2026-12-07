class Solution {
public:
    bool isPalindrome(int x) {
        long revNum=0;
        if(x < 0 || (x % 10 == 0 && x != 0)) return false;
        while(x > revNum){
            revNum = revNum * 10 + x % 10;
            x /= 10;
        }
        return (x == revNum || x == revNum / 10);
    }
};