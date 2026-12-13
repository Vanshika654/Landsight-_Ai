class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int>ans;
       int n=nums.size();
       vector<pair<int,int>>index;
       for(int i=0;i<n;i++){
        index.push_back({nums[i],i});
       }
       sort(index.begin(),index.end());
       int i=0,j=n-1;
       while(i<j){
        int sum=index[i].first+index[j].first;
        if(sum==target){
            ans.push_back(index[i].second);
            ans.push_back(index[j].second);
            return ans;
        }else if(sum>target){
            j--;
        }else{
            i++;
       }
       }
        return ans;
    }
};