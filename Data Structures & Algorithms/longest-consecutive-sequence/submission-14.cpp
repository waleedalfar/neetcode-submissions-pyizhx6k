class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        int length = 0;

        /* Copy vector into set */
        std::unordered_set<int> s(nums.begin(), nums.end());

        for (int n : s)
        {
            /* if n - 1 is not found then n is the begining of a sequence */
            if (s.find(n - 1) == s.end())
            {
                length = 0;

                while (s.find(n + length) != s.end())
                {
                    length++;
                }
                longest = std::max(longest, length);
            }
        }
        return longest;
    }
};
