#include <iostream>
#include <vector>
using namespace std;

int maxSubArray(vector<int>& nums) {
        int maxSum = INT_MIN;
        int currentSum = 0;
        for(int i=0; i<nums.size(); i++){
            currentSum += nums[i];
            if(maxSum < currentSum){
                maxSum = currentSum;
            }

            if(currentSum < 0){
                currentSum = 0;
            }
        }
        return maxSum;
    }
int main() {
    vector<int> nums = {1,2,3,4,5};
    maxSubArray(nums);
}