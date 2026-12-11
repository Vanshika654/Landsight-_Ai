class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n=candies.size();
        vector<bool>ans(n);
        int maxCandies=INT_MIN;
        
        for(int i=0;i<n;i++){
            maxCandies=max(candies[i],maxCandies);
        }
        for(int i=0;i<n;i++){
            if(maxCandies<=candies[i]+extraCandies){
                ans[i]=true;
            }else{
                ans[i]=false;
            }
        }
        return ans;
    }
};