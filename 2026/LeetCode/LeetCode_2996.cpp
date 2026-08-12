/*
* https://leetcode.com/problems/smallest-missing-integer-greater-than-sequential-prefix-sum/description/?envType=daily-question&envId=2026-08-11
* LeetCode
* 2996. Smallest Missing Integer Greater Than Sequential Prefix Sum
*/
#include <iostream>
#include <vector>
#include <algorithm>
#define endl "\n"

using namespace std;

int missingInteger(vector<int>& nums) {
        int start = -1;
        int end = -1;
        int sum = -1;
        int ans = -1;

        for (std::size_t i = 0; i < nums.size() - 1; ++i)
        {
            if (nums[i + 1] != nums[i] + 1)
            {          
                break;
            }

            if (nums[i + 1] == nums[i] + 1)
            {
                if (start == -1)
                {
                    start = i;
                }

                end = i + 1;
                continue;
            }

        }
        
        if (start == -1)
        {
            sum = nums[0] + 1;
        }
        else
        {
            double a = (double)(nums[start]);
            double b = static_cast<double>(nums[end]);
            double c = (a + b) / 2 * static_cast<double>(end - start + 1);
            sum = static_cast<int>(c);
        }

        std::size_t index = find(nums.begin(), nums.end(), sum) - nums.begin();

        while (index >= 0 && index < nums.size())
        {
            sum += 1;
            index = find(nums.begin(), nums.end(), sum) - nums.begin();
        }
        return sum;
}

int main() {
    vector<int> v1({ 1, 2, 3, 2, 5 });
    cout << missingInteger(v1) << endl;
    
    cout << endl;

    vector<int> v2({ 3, 4, 5, 1, 12, 14, 13 });
    cout << missingInteger(v2) << endl;

    cout << endl;

    vector<int> v3({29, 30, 31, 32, 33, 34, 35, 36, 37 });
    cout << missingInteger(v3) << endl;

    cout << endl;

    vector<int> v4({ 4,5,6,7,8,8,9,4,3,2,7 });
    cout << missingInteger(v4) << endl;

    cout << endl;

    vector<int> v5({ 38 });
    cout << missingInteger(v5) << endl;
    
    return 0;
}