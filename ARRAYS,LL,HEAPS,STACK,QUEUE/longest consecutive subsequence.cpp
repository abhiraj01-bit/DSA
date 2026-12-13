/*class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        int count=1;
        int ans=INT_MIN;
        int prev=INT_MIN;
        for(auto &e:mp){
            int x=e.first;
            if(prev!=INT_MIN&&prev==x-1){
                count++;
            }
            else{
                count=1;
            }
            ans=max(ans,count);
            prev=x;
        }
        return ans;
    }
};*/