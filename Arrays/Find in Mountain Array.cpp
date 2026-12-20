/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */



class Solution {
public:

    int findPeak(MountainArray &mountainArr, int len){
        int left = 0, right = len-1;
        while(left <= right){
            int mid = left + (right - left)/2;
            int prevmidval = mountainArr.get(mid - 1);
            int midval = mountainArr.get(mid);
            int nextmidval = mountainArr.get(mid+1);
            if(prevmidval < midval && midval < nextmidval) left = mid+1;
            else if(prevmidval > midval && midval > nextmidval)right = mid;
            else return mid;
        }
        return -1;
    }

    int findTarget(MountainArray &mountainArr, int target, int left, int right, int pos){

        while(left <= right){
            int mid = left + (right - left)/2;
            int val = mountainArr.get(mid);
            if(val == target) return mid;
            if(pos == 1){
                if(target < val) right = mid - 1;
                else left = mid + 1;
            }
            else{
                if(target < val) left = mid + 1;
                else right = mid - 1;
            }
        }
        return -1;
    }

    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        int peak = findPeak(mountainArr, n);
        if(mountainArr.get(peak) == target) return peak;
        int leftind = findTarget(mountainArr, target, 0, peak, 1);
        int rightind = findTarget(mountainArr, target, peak+1, n-1, 2);
        if(leftind == -1 && rightind != -1) return rightind;
        return leftind;
    }
};

// if mid lands where the mid-1, mid and mid+1 are incresing, then the mountain peak is in the front,
// if mid lands where the mid-1, mid and mid+1 are decresing, then the mountain peak is in the back
// if mid lands where the mid-1 < mid and mid > mid+1 then thats peak ;)