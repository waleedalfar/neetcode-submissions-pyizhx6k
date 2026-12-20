class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int l1 = m - 1;
        int r1 = nums1.size() - 1;
        int r2 = n - 1;

        while (l1 >= 0 && r2 >= 0) {
            if (nums1[l1] > nums2[r2]) {
                nums1[r1] = nums1[l1];
                l1 -= 1;
            }
            else {
                nums1[r1] = nums2[r2];
                r2 -= 1;
            }
            r1 -= 1;
        }

        while (r2 >= 0) {
            nums1[r1] = nums2[r2];
            r2 -= 1;
            r1 -= 1;
        }
    }
};