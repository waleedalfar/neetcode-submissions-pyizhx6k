class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int eo2 = n - 1; // end of nums2
        int eo1 = size(nums1) - 1; // end of nums1
        int eov1 = m - 1; // end of valid nums in nums1

        while (eo2 >= 0 && eov1 >= 0) {
            if (nums2[eo2] > nums1[eov1]) {
                nums1[eo1] = nums2[eo2];
                eo2--;
            } else {
                nums1[eo1] = nums1[eov1];
                eov1--;
            }
            eo1--;
        }

        while (eo2 >= 0) {
            nums1[eo1] = nums2[eo2];
            eo2--;
            eo1--;
        }
    }
};