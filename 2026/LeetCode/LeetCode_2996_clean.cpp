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
    int sum = nums[0];

    for (std::size_t i = 1; i < nums.size(); ++i)
    {
        if (nums[i] != nums[i - 1] + 1)
        {
            break;
        }

        sum += nums[i];
    }

    while (std::find(nums.begin(), nums.end(), sum) != nums.end())
    {
        ++sum;
    }

    return sum;
};

int main() {
    vector<int> v1({ 1, 2, 3, 2, 5 });
    cout << missingInteger(v1) << endl;

    cout << endl;

    vector<int> v2({ 3, 4, 5, 1, 12, 14, 13 });
    cout << missingInteger(v2) << endl;

    cout << endl;

    vector<int> v3({ 29, 30, 31, 32, 33, 34, 35, 36, 37 });
    cout << missingInteger(v3) << endl;

    cout << endl;

    vector<int> v4({ 4,5,6,7,8,8,9,4,3,2,7 });
    cout << missingInteger(v4) << endl;

    cout << endl;

    vector<int> v5({ 38 });
    cout << missingInteger(v5) << endl;

    return 0;
}