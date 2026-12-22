class Solution {
public:
    int maxArea(vector<int>& height) {
        // int maxwater=0;
        // for(int i=0 ; i<height.size() ; i++){
        //     for( int j = i+1 ; j<height.size() ;j++ ){
        //         int w=j-i;
        //         int hg = min(height[i] , height[j]);
        //         int curwater = w * hg;
        //         maxwater = max(maxwater , curwater);
        //     }
        // }
        // return maxwater;
        int  maxwater=0;
        int lp =0 , rp = height.size() - 1;
        while(lp<rp){
            int w = rp - lp;
            int hg = min(height[lp],height[rp]);
            int currwater = w * hg;
            maxwater = max(maxwater,currwater);
            height[lp] < height[rp] ? lp++ : rp--;
        }
        return maxwater;
    }
};