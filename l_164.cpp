#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumGap(vector<int>& nums) {
     if(nums.size()==1){
        return 0;
     }
     sort(nums.begin(),nums.end());

     int diff=nums[1]-nums[0];
     for(int i=2;i<nums.size();i++)  
     {
        int diffR=nums[i]-nums[i-1];
        if(diffR>diff)
        {
            diff=diffR;
        }
     } 
     return diff;
    }
};
int main(){
    Solution s;
    vector<int> nums ={3,6,9,1};
    cout<<s.maximumGap(nums);
    
    return 0;
}