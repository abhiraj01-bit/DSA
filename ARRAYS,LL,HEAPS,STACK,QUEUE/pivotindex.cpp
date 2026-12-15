/*class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int>suf;
        vector<int>pre;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            pre.push_back(sum);
    }
    int sum2=0;
    
        for(int i=nums.size()-1;i>=0;i--){
            sum2+=nums[i];
            suf.push_back(sum2);
        }
        reverse(suf.begin(),suf.end());
        for(int i=0;i<nums.size();i++){
            if(pre[i]==suf[i]){
                return i;
                break;
            }
        }
        return -1;
    }
};*/