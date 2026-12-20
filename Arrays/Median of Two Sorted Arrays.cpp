class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();

        if(n1 > n2){
            return findMedianSortedArrays(nums2, nums1);
        }

        int req = (n1+n2)/2;
        int left = 0, right = n1;

        while(left <= right){
            int mid1 = left + (right - left)/2;
            int mid2 = req - mid1;
            
            int leftmaxl1 = mid1 == 0 ? INT_MIN : nums1[mid1-1];
            int leftmaxl2 = mid2 == 0 ? INT_MIN : nums2[mid2-1];
            int rightmaxr1 = mid1 == n1 ? INT_MAX : nums1[mid1];
            int rightmaxr2 = mid2 == n2 ? INT_MAX : nums2[mid2];

            if(leftmaxl1 <= rightmaxr2 && leftmaxl2 <= rightmaxr1){
                if((n1 + n2)%2 == 0){
                    return (max(leftmaxl1, leftmaxl2) + min(rightmaxr1, rightmaxr2)) / 2.0;
                }
                return  min(rightmaxr1, rightmaxr2);
            }

            if(leftmaxl1 > rightmaxr2){
                right = mid1-1;
            }
            else left = mid1+1;
        }

        return 0.0;
    }
};