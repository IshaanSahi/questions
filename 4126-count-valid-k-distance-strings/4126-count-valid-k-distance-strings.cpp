class Solution {
public:
    int countValidStrings(int n, int k) {
        long long res=1,a=0,b=0,mod=1e9+7;
        a=26;b=k;
        while(b > 0) {
            if(b % 2 == 1) {
                res = (res * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }
        a=25;b=n-k;
        while(b > 0) {
            if(b % 2 == 1) {
                res = (res * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }
        return res;
    }
};