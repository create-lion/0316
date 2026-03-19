/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res(n, -1);

        if (k == 0) return nums;

        int windowSize = 2 * k + 1;
        if (windowSize > n) return res;

        long long sum = 0;

        // 先算第一個 window
        for (int i = 0; i < windowSize; i++) {
            sum += nums[i];
        }

        res[k] = sum / windowSize;

        // 滑動視窗
        for (int i = windowSize; i < n; i++) {
            sum += nums[i];                  // 加右邊
            sum -= nums[i - windowSize];     // 減左邊

            res[i - k] = sum / windowSize;
        }

        return res;
    }
};