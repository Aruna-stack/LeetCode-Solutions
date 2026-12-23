#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {//Brute Force Approach 
        unordered_set<int> seen;
        int index = 0;

        for (int x : nums) {
            if (seen.find(x) == seen.end()) {
                seen.insert(x);
                nums[index] = x;
                index++;
            }
        }

        // Remaining positions
        while (index < nums.size()) {
            nums[index] = 0;
            index++;
        }

        return seen.size();
    }
};
int main(){
    vector<int> arr = {3, 5, 6, 2, 1, 9, 55, 34, 1, 3, 4, 5, 1};
    int n = arr.size();
    class Solution s1;
    int val = 5;
    cout<<val++<<++val<<endl;
    cout<<s1.removeDuplicates(arr);
    return 0;
}