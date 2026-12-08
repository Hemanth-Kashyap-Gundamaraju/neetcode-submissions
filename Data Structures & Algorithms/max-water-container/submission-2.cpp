class Solution {
public:
    int maxArea(vector<int>& heights) {
        int mex=0;
        int l=0,r=heights.size()-1;
        while(l<heights.size()&&r>0){
            int area =min(heights[l],heights[r])*abs(l-r);
            mex=max(area,mex);
            cout<<mex<<endl;
            if(heights[l]<=heights[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return mex;
    }
};
