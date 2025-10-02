#include <bits/stdc++.h>
using namespace std;

int triangularSum(vector<int>& nums) {
    while (nums.size() > 1) {
        vector<int> next;
        for (int i = 0; i < nums.size() - 1; i++) {
            next.push_back((nums[i] + nums[i + 1]) % 10);
        }
        nums = next;
    }
    return nums[0];
}

int main() {
    vector<int> nums = {2,5,3,7};
    cout << triangularSum(nums) << endl;
    return 0;
}
