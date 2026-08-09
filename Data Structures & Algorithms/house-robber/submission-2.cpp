class Solution {
public:
    vector<int> nums;          // stores house values
    int n;                     // total number of houses
    map<int,int> max_cost;     // stores best answer for each index
    map<int,bool> is_solved;   // tracks whether we've already solved index i

    // helper function: best money we can get starting from house i
    int dfs(int i){
        if(i>=n) return 0;                 // no houses left, get 0 money
        if(is_solved[i]) return max_cost[i]; // already solved, reuse answer

        is_solved[i] = true;
        int rob_this  = nums[i] + dfs(i+2); // rob house i, skip next one
        int skip_this = dfs(i+1);           // don't rob house i, move to next
        max_cost[i] = max(rob_this, skip_this);
        return max_cost[i];
    }

    int rob(vector<int>& nums){
        this->nums = nums;   // NOW nums has real values
        n = nums.size();     // NOW n is set correctly
        is_solved.clear();
        max_cost.clear();
        return dfs(0);
    }
};