class Solution {
public:
    unordered_map<int,int> m;
    int climbStairs(int n) {
        if (n==1) return 1;
        else if(n==2) return 2;
        else {
            if (m[n]!=0) return m[n];
            else {
                m[n]= climbStairs(n-1)+climbStairs(n-2);
                return m[n];
            }
        }
    }
};
