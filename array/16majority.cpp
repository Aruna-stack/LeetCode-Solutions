#include<iostream>
#include<vector>
#include <map>
 using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) { //T.C = O(N log N), S.C = O(N)
        map<int, int> arr;
        for(int x:nums){
            arr[x]++;
        }
        for(auto y: arr){
            if(y.second > nums.size()/2){
        
                return y.first;
            }
        }
        return -1;
    }
};
int main(){
    vector<int> num = {1,2,3,3,1,2,1,3,3,3,3};
    Solution s1;
    cout<<s1.majorityElement(num)<<endl;
    
    return 0;
}