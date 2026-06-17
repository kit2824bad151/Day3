#include <iostream>
#include <vector>

using namespace std;
void rearrange(vector<int>& nums) {
    int n = nums.size();
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        if (nums[left] < 0) {
            left++;
        } 
        else if (nums[right] >= 0) {
            right--;
        } 
        else {
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
    }
}

int main() {
    vector<int> nums = {2, 3, -1, -4, 6, 8, -8};
    rearrange(nums);
    for (int i=0;i<nums.size();i++) {
        cout << nums[i]<< " ";
    }
    cout << endl;

    return 0;
}
 

