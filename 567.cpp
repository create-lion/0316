/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> count1(26, 0), count2(26, 0);

        // 統計 s1
        for (char c : s1) {
            count1[c - 'a']++;
        }

        int window = s1.size();

        // 初始化第一個 window
        for (int i = 0; i < window; i++) {
            count2[s2[i] - 'a']++;
        }

        if (count1 == count2) return true;

        // 滑動視窗
        for (int i = window; i < s2.size(); i++) {
            // 加入新字元
            count2[s2[i] - 'a']++;

            // 移除舊字元
            count2[s2[i - window] - 'a']--;

            if (count1 == count2) return true;
        }

        return false;
    }
};