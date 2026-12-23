#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    void sortColors(vector<int>& nums) {//T.C O(N), S.C O(1)
        int n = nums.size();
        int low = 0, mid = 0, high = n-1;
        while(mid<=high){
              if(nums[mid] == 0){
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        }
        else if(nums[mid] == 1){
            mid++;
        }
        else{
            swap(nums[mid], nums[high]);
            high--;
        }

        }
      
    }
};
int main(){
    vector arr = {2,0,2,1,1,0};
    Solution s1;
    s1.sortColors(arr);
}