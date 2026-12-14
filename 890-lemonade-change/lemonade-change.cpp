class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int a = 0, b = 0;
        for(int i : bills) {
            if(i == 5) {
                a++;
            } else if(i == 10) {
                if(a == 0) return false;
                a--;
                b++;
            } else {
                if(b > 0 && a > 0) {
                    a--;
                    b--;
                } else if(b == 0 && a > 2) {
                    a -= 3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};