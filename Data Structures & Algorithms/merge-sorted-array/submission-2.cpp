class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        /* 
           nums1 = { 1, 2, 4, 10, 0, 0, 0} 
           nums2 = {1, 5, 9}
        */
        
        int eo1 = m + n - 1;
        int eo2 = n - 1;
        int eov1 = m - 1;

        while (eo2 >= 0) {
            if (eov1 >=0 && nums1[eov1] > nums2[eo2]) {
                nums1[eo1] = nums1[eov1];
                eov1--;
            }
            else {
                nums1[eo1] = nums2[eo2];
                eo2--;
            }
            eo1--;
        }
    }
};