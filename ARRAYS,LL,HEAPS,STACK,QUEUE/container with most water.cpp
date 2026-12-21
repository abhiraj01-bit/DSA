/*class Solution {
public:
    int maxArea(vector<int>& height) {
        int area=INT_MIN;
        int base=0;
        int ht=0;
        int i=0;
        int j=height.size()-1;
        while(i<j){
            ht=min(height[i],height[j]);
            base=j-i;
            int curr=base*ht;
            area=max(curr,area);
            if(ht==height[i]){
                i++;
            }
            else{
                j--;
            }
        }
        return area;
    }
};*/