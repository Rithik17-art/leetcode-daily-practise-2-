// my brute force solution
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        return (nums[n-1]*nums[n-2])-(nums[0]*nums[1]);
    }
};
//optimal solution
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int max1=0,max2=0;
        int min1=INT_MAX, min2=INT_MAX;
        for (int x:nums){
            if (x>max1){
                max2=max1;
                max1=x;
            }else if (x>max2){
                max2=x;
            }
            if (x<min1){
                min2=min1;
                min1=x;
            }else if (x<min2){
                min2=x;
            }
        }
        return (max1*max2)-(min1*min2);
    }
};