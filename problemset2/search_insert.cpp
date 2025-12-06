#include <bits/stdc++.h>
using namespace std;

class Solution {
    public:
        int searchInsert(vector<int>& nums, int target) {
            auto it = find(nums.begin(), nums.end(), target);
    
            if(it != nums.end()){
                return it - nums.begin(); //index;
            }
            else{
                int index = 0;
                for(int i=0;i<nums.size();++i){
                    if(nums[i] < target){
                        index = i+1;
                    }
                }
                return index;
            }
        }
    };