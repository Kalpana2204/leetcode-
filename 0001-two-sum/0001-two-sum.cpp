class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<pair<int,int>>ans;
        for(int i=0; i<n; i++){
            ans.push_back({nums[i],i});
        }
        sort(ans.begin(), ans.end());
        int st=0, end=n-1;
        while(st<end){
            if(ans[st].first +ans[end].first==target){
                return {ans[st].second,ans[end].second};
            }
            else if(ans[st].first+ans[end].first >target){
                end--;
            }
            else{
                st++;
            }
        }
        return {};
    }
};