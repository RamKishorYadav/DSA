class Solution {
public:
     void f(int idx,int n,vector<int>&ans,vector<vector<int>>&result,vector<int>& nums){
        if(idx==n){
            result.push_back(ans);
            return;
        }
        ans.push_back(nums[idx]);
        f(idx+1,n,ans,result,nums);

        ans.pop_back();
        
        f(idx+1,n,ans,result,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>result;
        f(0,nums.size(),ans,result,nums);
        return result;
    }
};